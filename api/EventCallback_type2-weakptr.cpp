#include <iostream>
#include <vector>
#include <functional>
#include <memory>
#include <string>

// 1. The Event Publisher
class EventManager {
public:
    // Notice the return type is now 'bool'. 
    // True = object is alive, False = object is dead, remove me.
    using Callback = std::function<bool(const std::string&)>;

    void addListener(Callback cb) {
        listeners.push_back(cb);
    }

    void trigger(const std::string& msg) {
        std::cout << "\n[System] Broadcasting: " << msg << "\n";
        
        // Iterate through listeners and clean up dead ones on the fly
        for (auto it = listeners.begin(); it != listeners.end(); ) {
            // Invoke the callback. If it returns false, the object was destroyed.
            if (!(*it)(msg)) {
                std::cout << "  -> Removing dead listener.\n";
                it = listeners.erase(it); // Erase returns the next valid iterator
            } else {
                ++it; // Object is alive, move to the next one
            }
        }
    }

private:
    std::vector<Callback> listeners;
};


// 2. The Listener
// Must inherit from enable_shared_from_this to safely get a weak_ptr to itself
class UIComponent : public std::enable_shared_from_this<UIComponent> {
public:
    UIComponent(std::string n) : name(std::move(n)) {}
    
    ~UIComponent() {
        std::cout << name << " was destroyed.\n";
    }

    void onMessageReceived(const std::string& msg) {
        std::cout << "  -> " << name << " handled message: " << msg << "\n";
    }

    void registerWith(EventManager& manager) {
        // Create a weak_ptr to 'this'
        std::weak_ptr<UIComponent> weak_self = weak_from_this();

        // Register a lambda that captures the weak_ptr
        manager.addListener([weak_self](const std::string& msg) -> bool {
            // Attempt to lock the weak_ptr to a shared_ptr
            if (auto shared_self = weak_self.lock()) {
                // The object still exists! Safe to call member functions.
                shared_self->onMessageReceived(msg);
                return true; 
            }
            
            // The object has been destroyed. Do nothing and signal removal.
            return false; 
        });
    }

private:
    std::string name;
};


int main() {
    EventManager manager;

    // We MUST manage the listener with a shared_ptr for weak_ptr to work
    auto button = std::make_shared<UIComponent>("SubmitButton");
    auto window = std::make_shared<UIComponent>("MainWindow");

    button->registerWith(manager);
    window->registerWith(manager);

    // Both are alive
    manager.trigger("App Started");

    // Destroy the button (goes out of scope/is reset)
    button.reset(); 

    // The manager will try to notify the button, realize it's dead, 
    // skip it safely without crashing, and erase it from the vector.
    manager.trigger("Data Loaded");

    // The manager's vector now only contains the window callback
    manager.trigger("Shutting Down");

    return 0;
}