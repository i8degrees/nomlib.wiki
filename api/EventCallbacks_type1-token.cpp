#include <iostream>
#include <map>
#include <functional>
#include <string>

class Button {
public:
    using ClickCallback = std::function<void(const std::string&)>;
    using Token = size_t; // The unique ID type

    // Register a listener and return its unique Token
    Token addEventListener(ClickCallback callback) {
        Token id = next_id++;
        listeners[id] = callback; // Insert into the map
        return id;
    }

    // Unregister a listener using its Token
    void removeEventListener(Token id) {
        // .erase() safely removes the entry if the ID exists
        listeners.erase(id); 
    }

    void click(const std::string& user) {
        std::cout << "\n[System] Button clicked by " << user << "!\n";
        
        // Iterate through the map. Remember that std::map yields pairs!
        // We use structured binding to grab the token and the callback.
        for (const auto& [id, callback] : listeners) {
            callback(user); 
        }
    }

private:
    std::map<Token, ClickCallback> listeners;
    Token next_id = 1; // Counter to generate unique IDs
};

int main() {
    Button submitButton;

    // 1. Register and save the token
    auto token1 = submitButton.addEventListener([](const std::string& user) {
        std::cout << "Listener 1: Hello " << user << "\n";
    });

    // 2. Register a second listener
    auto token2 = submitButton.addEventListener([](const std::string& user) {
        std::cout << "Listener 2: Logging " << user << "\n";
    });

    std::cout << "--- First Click ---";
    submitButton.click("Alice");

    // 3. Remove Listener 1 using its token
    submitButton.removeEventListener(token1);

    std::cout << "\n--- Second Click (Listener 1 is gone) ---";
    submitButton.click("Bob");

    return 0;
}