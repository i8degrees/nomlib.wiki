# TTcards #

**<PROJECT\>_<FILE\>_HPP**

* turn skype idle-time off
* rename windev.rb to nomdev.rb
* review nomlib's README.md for Markdown syntax
* fix travis whitelist (i think whitelist branch needs to be 'feature/travis/jeff'

* ivan: cmake-generated visual studio project files

* auto-install target with visual studio: http://www.cmake.org/pipermail/cmake/2008-October/024967.html
* http://www.cmake.org/pipermail/cmake/2011-April/044025.html
* http://www.cmake.org/pipermail/cmake/2012-February/049056.html

* clean out mail box (jeffrey.carp)
* install perlbrew (graphicsmagick, findimagedupes)
* remove & reinstall brew; remove fork & refork brew and apply patches @ ~/tmp onto new branches at fork.
* push synergys formula?

---
* sf.net forums setup
---

http://astyle.sourceforge.net/astyle.html
http://synergy-foss.org/wiki/Developer
http://synergy-foss.org/wiki/Code_Style

  - nomlib:
    * round up all of the enums defined in nomlib and reorganize
    * replace custom err messages with SDL_GetError() call when possible
    * take nom::priv::FreeSurface, nom::priv::FreeTexture & so on out of priv namespace (leaving said functions at the root of the 'nom' namespace)
    * Convert nomlib/math module into templates (precompiled headers would be a plus, too!)

  - SDL2 Logger
    * https://gist.github.com/aggsol/6339637  

* [Adding Console I/O to Win32 GUI App](http://dslweb.nwnexus.com/~ast/dload/guicon.htm)

http://www.gamedev.net/topic/645255-building-a-library-with-another-library/
http://forums.tigsource.com/index.php?board=27.0
http://www.cmake.org/Wiki/CMake:How_To_Find_Libraries

* clean up remote branches
* http://rfc.zeromq.org/spec:21
* http://www.stroustrup.com/bs_faq2.html

* http://hg.libsdl.org/SDL/file/d6a8fa507a45
> look at docs struct (is doxygen html present?)

* http://nvie.com/posts/a-successful-git-branching-model/
* http://www.mantisbt.org/wiki/doku.php/mantisbt:features

http://git.netsurf-browser.org/libparserutils.git/log/
http://www.netsurf-browser.org/projects/libsvgtiny/

- libpng
  * http://zarb.org/~gc/html/libpng.html

https://help.github.com/articles/remove-sensitive-data
https://help.github.com/articles/deleting-files

  - travis.yml: 
    * apt-get install -qq <pkgs>
    * matrix: allow_failures: gcc


## Scratchpad

* http://www.cprogramming.com/c++11/rvalue-references-and-move-semantics-in-c++11.html

* http://www.phpcompiler.org/articles/virtualinheritance.html

---

http://www.dreamincode.net/forums/topic/226865-how-to-draw-animation-lines-from-sprite-sheet/

    * increase volume on cursor_cancel

    * Fix bug in GameOverState with info_box strings longer than the width of the MessageBox

    * re-arrange draw & update order in PlayState

    * do not show player cursor when player2 is active

    * be sure that we are not able to move when in board select mode

    * merge in some of the recent GameConfig stuff

    - GameConfig
      * Use an array "Scaled values" or such that we can then use to calculate automagically ?
      * provide resource path name (relative)

      * provide resource path type name (relative to resources)
resource paths should be filename only

      * add scale_resources option (instead of scale_factor perhaps) and check this bool result for whether or not to scale from within load time?

      * calculate scaled size from screen resolution from orig scale values from config.json?

      * calculate variable origins at run-time by getProperty & setProperty with new size (assuming origins are always original scale)

      * http://stackoverflow.com/questions/6331940/how-to-use-typedef-for-a-generic-class-in-c
      > This is how to do a typedef of what we were trying to do inside GameConfig class

      - Initializing values with scaled_factor (multiplying by two or more)
        * http://en.cppreference.com/w/cpp/utility/initializer_list
        * http://google-styleguide.googlecode.com/svn/trunk/cppguide.xml?showone=Brace_Initialization#Brace_Initialization


  - nomlib:
    * [bmFont docs: file format](http://www.angelcode.com/products/bmfont/doc/file_format.html)
    * Current version should be marked v1.0.0 ?
      > Review References: SDL_version.h

    * Always free surface pointers of type SDL_Surface* with SDL_FreeSurface, even if they are local scope.
  > http://sdl.beuc.net/sdl.wiki/SDL_Surface

      - rename:
        * Update, Draw, etc. methods lowercase
        * Coords to Rect?
        * Remove '-inl' suffix from files

    * svg reader & writer
    * Command-line utility for SpriteSheet generation

    * GrayFrame should inherit from IDrawable (remove IFrame) & have MessageBox initialize Gradient as a IDrawable pointer or such
    > We might want to look into copy assignment operators for these classes while we are at it ...

      * MenuBox
      > QTreeWidget [Columns, Items] ... <item> [text, iconOn, iconOff, ...]
      > http://harmattan-dev.nokia.com/docs/library/html/qt4/qtreewidget-members.html

    * make Cursor methods moveCursorUp, moveCursorDown, ... virtual methods to be re-implemented in ttcards?
    > http://harmattan-dev.nokia.com/docs/library/html/qt4/qabstractitemview.html#CursorAction-enum
    > http://harmattan-dev.nokia.com/docs/library/html/qt4/qabstractitemview.html#moveCursor

    * Integrate Text class into SDL_MessageBox?

    * split nomlib up into multiple libs?

    * make obtaining joysticks count & name accessor methods?
    * make IDrawable inherit from Transformable?

    * Finish up fonts example

    * Review Font & Text classes further

    * Audio Groups? (Similar in concept to Drawables interface)

    * icon loader using libicns

      - Crackling OGG music playback bug (experienced in Linux) fix:
        * [SFML Issue #271](https://github.com/LaurentGomila/SFML/issues/271)
        * [SFML Issue #341 ... Alternative Fix](https://github.com/LaurentGomila/SFML/pull/341)
        * [libsndfile note](http://www.mega-nerd.com/libsndfile/command.html#SFC_SET_SCALE_FLOAT_INT_READ)

    * [Platform architecture detection](http://stackoverflow.com/questions/1505582/determining-32-vs-64-bit-in-c)

    * no Update method in TrueTypeFont, BitmapFont?
    * nomlib / gzip reader (Resources/magic.mgc.gz)
    * https://github.com/LaurentGomila/SFML/wiki/Tutorial%3A-Manage-dynamic-key-binding

      - libjson-spirit
        * [C++11 Patch for boost::shared_ptr](http://stackoverflow.com/questions/18900730/boostshared-ptrshared-ptrconst-boostshared-ptr-is-implicitly-declared?lq=1)
        * http://stackoverflow.com/questions/7964360/using-stdshared-ptr-with-clang-and-libstdc
        * [Patch for boost::shared_ptr](https://svn.boost.org/trac/boost/changeset/73202)
        * [GCC, clang &  Compatibility](http://clang.llvm.org/compatibility.html#deleted-special-func)
    
    - consider using explicit keyword in classes that inherit (such as MessageBox, Sprite, ...) to prohibit improper class usage
      * http://stackoverflow.com/questions/121162/what-does-the-explicit-keyword-in-c-mean/121216#121216
      * http://www.parashift.com/c++-faq/explicit-ctors.html

    - version.[cpp|hpp]
      * version.cpp, version.hpp needs to be auto-generated on windows
      * once fixed, we need to re-comment version.[cpp|hpp] in nomlib/.gitignore
      * version.cpp should be added to other branches .gitignore files

  - Packaging TODO
    - release/<VERSION_MAJOR.VERSION_MINOR.VERSION_PATCH>
      * branch/master: enable examples, docs, release target, ...
      * branch/dev: enable examples, debug, ...
      * [CMake Multi-Architecture Builds; Windows, Linux, OS X](http://stackoverflow.com/questions/5334095/cmake-multiarchitecture-compilation)

    * Update Header comments to include license
    * Update README.md
    * Generate README.txt, WELCOME.txt, TODO.txt, BUGS.txt from MD files
    * Create an alias of CMAKE_INSTALL_PREFIX called PREFIX
    * Test UNIVERSAL option
    * Documentation on packaging (extlibs requirements)
    * If a dependency cannot be found, revert to the copy stored in extlibs folder
    * http://www.cmake.org/pipermail/cmake/2009-August/031224.html

    * Revisit [Cross Platform Test Driven Development Environment Using CMake Series](http://www.gamedev.net/page/resources/_/technical/general-programming/cross-platform-test-driven-development-environment-using-cmake-part-5-r3182)
    > [CMake Environment Template](https://github.com/abigagli/CMakeEnvironment)
    
    * Look at [cmake and doxygen](http://majewsky.wordpress.com/2010/08/14/tip-of-the-day-cmake-and-doxygen/) and see if this is a better method of using doxygen with cmake
    - MSVC++
      * http://573.github.io/blog/2010/10/13/adopt-a-visual-c-plus-plus-express-edition-project-with-cmake/
      * http://www.paraview.org/Wiki/CMake_FAQ#How_to_use_MFC_with_CMake
      * http://www.cmake.org/Wiki/BuildingWinDLL

      - nomlib
        * CPack installation
        * pkg-config
        * Examples & documentation should not be installed into framework
        * produce app bundles for examples?

        - nomlib Xcode templates:
          * INSTALL_XCODE4_TEMPLATES (see SFML cmake config?)
          * nomlib App & CLT xcode templates:
          > We need to include libSDL & Cocoa frameworks along with SDLMain.m, /usr/local/include/SDL header file search path, fix shell script in nomlib app TemplateInfo.plist

      - ttcards
        - Bugs
          * Binary is not copied over when using CMAKE_INSTALL_PREFIX
          * Fix CPack installations

```
// /usr/local/include/SDL/SDL_events.h
enum Event
{
  Quit = SDL_QUIT,
  KeyDown = SDL_KEYDOWN,
  MouseDown = SDL_MOUSEBUTTONDOWN,
  MouseUp = SDL_MOUSEBUTTONUP,
  JoystickButtonDown = SDL_JOYBUTTONDOWN,
  JoystickButtonUp = SDL_JOYBUTTONUP,
  JoystickAxis = SDL_JOYAXISMOTION,
  User = SDL_USEREVENT
};

// /usr/local/include/SDL/SDL_keysym.h
enum Key
{
  One = SDLK_1,
  Return = SDLK_RETURN,
  Enter = Key_Return,
  J = SDLK_j
};

// /usr/local/include/SDL/SDL_mouse.h
enum MouseButton
{
    Left = SDL_BUTTON_LEFT,
    Middle = SDL_BUTTON_MIDDLE,
    Right = SDL_BUTTON_RIGHT,
};

// /usr/local/include/SDL/SDL_video.h
enum Video
{
    Software = SDL_SWSURFACE,
    RLE = SDL_RLEACCEL,
    Resizable = SDL_RESIZABLE,
    DoubleBuffer = SDL_DOUBLEBUF
};

nom::Event::Quit
nom::Key::One
nom::MouseButton::Middle

```

### Unsorted ###

* [Screen fader using callbacks](https://github.com/LaurentGomila/SFML/wiki/Source%3A-Fader)
* [SDL2 screen fader](http://stackoverflow.com/questions/15752122/texture-fading-in-sdl-2-0-using-sdl-image)

* [Settings parser](https://github.com/LaurentGomila/SFML/wiki/Source%3A-Settings-Parser)

* [Design: STL-like container](http://accu.org/index.php/journals/389)

* http://msdn.microsoft.com/en-us/library/2dzy4k6e(v=vs.80).aspx
* http://thbecker.net/articles/rvalue_references/section_01.html

* http://stackoverflow.com/questions/180601/using-super-in-c
    > typedef className super;

* http://agentultra.com/sdl-and-modern-c-plus-plus-images.html
    > shared_ptr
* http://msdn.microsoft.com/en-us/library/vstudio/hh279676.aspx
* http://www.stroustrup.com/C++11FAQ.html#std-unique_ptr
    > unique_ptr usage

### Layering, Linked Lists, Menus:

* http://stackoverflow.com/questions/9469850/how-to-properly-use-sdl-blitsurface-with-sdl-creatergbsurface-solved

### Sprites

* http://www.pygame.org/docs/ref/sprite.html#pygame.sprite.OrderedUpdates
  > Groups API

* http://www.dreamincode.net/forums/topic/179429-sdl-sprite-sheet/

* http://www.gamedev.net/page/resources/_/technical/game-programming/introduction-to-spritesheets-r2985
    > Sprite Sheets

* https://code.google.com/p/sdl-layer/wiki/API
    > Sprite Layers

* http://lazyfoo.net/SDL_tutorials/lesson31/index.php
    > Flipping pixels

* [SDL Tile Map Editor](http://www.parallelrealities.co.uk/2011/10/intermediate-game-tutorial-1-displaying.html)

* [Drawable Groups](https://github.com/LaurentGomila/SFML/wiki/Tutorial%3A-Drawable-Group)

### Alpha Blending

* http://www.sdltutorials.com/the-ins-and-outs-and-overlays-of-alpha-blending

  - SDL transparency gotchas with color keying & alpha masks
    - SDL_CreateRGBSurface
      * [Blitting to Transparent Surfaces](http://samatkins.co.uk/blog/2012/04/25/sdl-blitting-to-transparent-surfaces/)
      * [Streaming Textures with SDLv2](http://slouken.blogspot.com/2011/02/streaming-textures-with-sdl-13.html)
      * [Problem with SDL_CreateRGBSurface](http://www.gamedev.net/topic/476718-problem-with-sdl_creatergbsurface/)
      * [Pixel Manipulation and Surface Flipping](http://lazyfoo.net/SDL_tutorials/lesson31/index.php)

### Gradients

* http://www.gamedev.net/topic/357847-sdl-gradient/
* http://en.literateprograms.org/Linear_gradient_(C)
* http://www.gamedev.net/topic/344763-better-gradients-resolved/

### Data Caches

* http://www.sdltutorials.com/sdl-soundbank?CommentsPage=1#Comments
* http://heavydeck.wordpress.com/2012/04/03/toying-with-sdl-and-sdl_mixer/
    > SDL_mixer, Input Handling

* [SDL_RWOPS & zlib (gz)](http://www.kekkai.org/roger/sdl/rwops/rwops.html)
    > Loading files from memory (such as in the case of an archive)
* [Tar File Header Spec](http://en.wikipedia.org/wiki/Tar_(computing)#File_header)
* [CRX File Format; special-header ZIP](http://developer.chrome.com/extensions/crx.html)
* [libsha1](https://github.com/dottedmag/libsha1)
  > ~/Projects/hax/libsha1.git

* [Custom resource files (packing)](http://content.gpwiki.org/index.php/C:Custom_Resource_Files)

* [Resource Management](http://gamedev.stackexchange.com/questions/17066/designing-a-resourcemanager-class)
* [Game Assets](http://gamedev.stackexchange.com/questions/38838/game-asset-management?rq=1)
* [Efficient Object Pools](http://gamedev.stackexchange.com/questions/27125/object-pools-for-efficient-resource-management?rq=1)

### SDL extensions

* http://sourceforge.net/projects/sdl-cfg/?source=recommended

### Bit Masks

* [Excellent Newbie Guide to Enum Flags](http://www.codeproject.com/Articles/13740/The-Beginner-s-Guide-to-Using-Enum-Flags)

* http://forum.codecall.net/topic/56591-bit-flags-tutorial-with-example/
* http://stackoverflow.com/questions/6607627/bitmask-switch-statement
* [Bit Hacks](http://graphics.stanford.edu/~seander/bithacks.html)

* [C++11 Bitmasks with enum class](http://stackoverflow.com/questions/12059774/c11-standard-conformant-bitmasks-using-enum-class)

* [enum + bitmask](http://stackoverflow.com/questions/4920783/combining-enum-value-using-bitmask)

### Recursion

* http://www.danzig.us/cpp/recursion.html


### CMake

* [CMake v2.8.8 Docs](http://www.cmake.org/cmake/help/v2.8.8/cmake.html)
* [CMake Tutorial](http://www.cmake.org/cmake/help/cmake_tutorial.html)
* http://www.elpauer.org/stuff/learning_cmake.pdf
* http://www.vtk.org/Wiki/CMake/Examples
* http://www.cmake.org/Wiki/CMake_Useful_Variables

### Namespaces (think: gamelib)

* http://stackoverflow.com/questions/41590/how-do-you-properly-use-namespaces-in-c

### JSON
* http://www.codeproject.com/Articles/20027/JSON-Spirit-A-C-JSON-Parser-Generator-Implemented#_comments

### App Bundle

http://accountingplusplus.blogspot.com/2011/01/cmake-install-linux-and-os-x.html


* http://stackoverflow.com/questions/1596945/building-osx-app-bundle

* TODO: investigate dylibbundler cmd-line app

* cd build; make clean; rm CMakeCache.txt; cmake -G Xcode ..
* repeat for gamelib

* open ttcards.xcodeproj;

* Add File SDLmain.m into project from /Library/Frameworks/SDL.frameworks/devel-lite
* Add SDLmain.m into Build Phase "Compile Sources"

* ~/Downloads/lessons/osx_appfiles/
> Example of Makefile and setRelativePath (different from current implementation)

* [App Bundles for Java](http://nakkaya.com/2009/12/12/creating-mac-os-x-app-bundle-for-java-applications/)

* http://qt-project.org/doc/qt-4.8/deployment-mac.html

* http://stackoverflow.com/questions/5131015/creating-an-application-bundle-on-osx-with-eclipse-c



* http://www.j-schell.de/node/316

* https://developer.apple.com/library/mac/#documentation/Cocoa/Conceptual/PropertyLists/CreatePropListProgram/CreatePropListProgram.html

* [CMake Bundle Vars](http://www.cmake.org/pipermail/cmake/2006-April/008888.html)

* https://developer.apple.com/library/mac/#documentation/CoreFoundation/Conceptual/CFBundles/BundleTypes/BundleTypes.html#//apple_ref/doc/uid/10000123i-CH101-SW13

* http://stackoverflow.com/questions/14621137/run-script-in-app-application-bundle-as-the-primary-executable

* py2app
* Jar Bundler.app (Apple's Java for OS X 2012-006 Developer Package from 2012-10-16)

* https://developer.mozilla.org/en-US/docs/XULRunner/Creating_custom_app_bundles_for_Mac_OS_X

### Cross-Compiling

* http://nathancoulson.com/proj_cross.php
* http://nathancoulson.com/proj_cross_tools.php

### Cross-platform (Linux)

* [Ubuntu-Linux: building clang, libc++](http://solarianprogrammer.com/2013/01/17/building-clang-libcpp-ubuntu-linux/)

* [Ubuntu-Linux: llvm, clang, libc++](http://solarianprogrammer.com/2011/10/16/llvm-clang-libc-linux/)

### Network Programming

* http://beej.us/guide/bgnet/output/html/multipage/index.html
* [Game Center Programming Guide](https://developer.apple.com/library/ios/documentation/NetworkingInternet/Conceptual/GameKit_Guide/ImplementingaTurn-BasedMatch/ImplementingaTurn-BasedMatch.html#//apple_ref/doc/uid/TP40008304-CH15-SW1)

* [Building a Peer-to-Peer Multiplayer Networked Game
](http://gamedev.tutsplus.com/tutorials/implementation/building-a-peer-to-peer-multiplayer-networked-game/)

### Event Queues

* [Fast Event Processing in SDL](http://gameprogrammer.com/fastevents/fastevents1.html)

* http://miguelmartin75.wordpress.com/2013/02/03/fast-c-template-event-system-queues-and-immediate-events/
* http://stdcxx.apache.org/doc/stdlibug/11-3.html
* http://www.cplusplus.com/reference/queue/priority_queue/
* http://sdl.beuc.net/sdl.wiki/SDL_PushEvent
> Potential design / class modeling idea

* [Single Threaded Event System Design](http://www.gamedev.net/page/resources/_/technical/general-programming/how-i-created-my-single-threaded-event-system-r2996)
> Signal/Slot event systems?

* [Thoughts on Events Subsystem Design](http://bitsquid.blogspot.de/2009/12/events.html)

- Observer Design Pattern
  * [Observer pattern](http://www.oodesign.com/observer-pattern.html)
  * [Observer pattern](http://sourcemaking.com/design_patterns/observer)

  * [Type-safe Signals & Slots in C++](http://www.codeproject.com/Articles/6780/Type-safe-Signals-and-Slots-in-C-Part-2)


### Function Pointers & Callbacks ###

* [C++ Function Pointers](http://www.cprogramming.com/tutorial/function-pointers.html)
    > Callbacks, virtual functions

* [Callbacks](http://www.codeguru.com/cpp/cpp/cpp_mfc/callbacks/article.php/c10557/Callback-Functions-Tutorial.htm)

* [C++ Function Pointers](http://www.newty.de/fpt/callback.html)
* [Callbacks in C](http://stackoverflow.com/questions/2298242/callback-functions-in-c)

### Time

* http://sdl.beuc.net/sdl.wiki/SDL_AddTimer

### Audio

* http://sdl.beuc.net/sdl.wiki/SDL_OpenAudio
    > SDL_OpenAudio

* [OpenAL Soft](http://kcat.strangesoft.net/openal.html)

* [OpenAL Frameworks are broken after installing SDK](http://stackoverflow.com/questions/10536001/my-openal-framework-is-broken-how-can-i-fix-it-osx-lion)
    > /Users/jeff/Applications/Developer/Xcode.app/Contents/Developer/Platforms/MacOSX.platform/Developer/SDKs/MacOSX10.8.sdk/System/Library/Frameworks/OpenAL.framework/

* ~/docs/OpenAL_Programmers_Guide.pdf
    > OpenAL introduction & API reference

* http://www.edenwaith.com/products/pige/tutorials/openal.php

* http://connect.creativelabs.com/openal/OpenAL%20Wiki/EXT_vorbis.aspx
    > OpenAL Extension for OGG media

* http://www.david-amador.com/2011/06/playing-sound-using-openal/
    > OpenAL Example

* http://stackoverflow.com/questions/5760642/openal-how-to-play-multiple-sounds-at-the-same-time-and-mix-them
    > audio mixing

* https://gist.github.com/take-cheeze/4233185
    > OpenAL and libsndfile example

* [FindLibSndFile.cmake](https://github.com/stevedekorte/io/blob/master/modules/FindLibSndFile.cmake)

* [Pascal: OpenAL Capture Context](https://raw.github.com/alrieckert/freepascal/master/packages/openal/examples/captureplaybackopenal.pas)

* [C++: OpenAL Capture Context](http://stackoverflow.com/questions/4087727/openal-how-to-create-simple-microphone-echo-programm)
* [C: OpenAL Capture Context](http://stackoverflow.com/questions/9886668/openal-playback-captured-audio-data-c)

* [OpenAL Capturing in Java Example](http://java-game-lib.svn.sourceforge.net/viewvc/java-game-lib/trunk/LWJGL/src/java/org/lwjgl/test/openal/ALCCaptureTest.java?revision=2983&content-type=text%2Fplain)

* [OpenAL Sound Store](http://benbritten.com/2009/05/02/lots-and-lots-of-sounds-in-openal/)

### EMCC

* https://github.com/kripken/emscripten/wiki/Emscripten-browser-environment
    > Introduction

* http://sdl.5483.n7.nabble.com/quot-SDL-AddTimer-quot-From-Within-A-C-Class-td19034.html
    > wrapping C++ classes into C functions

* ~/local/src/emscripten/tests/emscripten_api_browser_infloop.cpp
    > wrapping classes for emcc function calls

### SDL++

* https://github.com/ceineke/sdl--
> nom class design ideas

### Sharing "Global" Game Data

* Flyweight Design:
> http://sourcemaking.com/design_patterns/flyweight
> http://sourcemaking.com/design_patterns/flyweight/cpp/2

### Input Subsystem

* http://developer.android.com/reference/android/view/View.html
> Potential design ideas

* http://developer.android.com/reference/android/view/View.OnClickListener.html
> Could we have cursor object poll available objects or perhaps more so "interested" (think: selected?) objects for their XY coords and if intersection occurs, toggle a value within cursor object to be checked ... on the flip side ( said polled objects ), we could check to see if said cursor object (toggled?) value is set, and if so ... complete an action

### Inline Functions

* http://www.parashift.com/c++-faq/inline-functions.html

### UML Object Modeling

* http://www.csci.csusb.edu/dick/samples/uml1b.html

### Type Erasure

* http://stackoverflow.com/questions/5450159/type-erasure-techniques
* http://www.cplusplus.com/articles/oz18T05o/
    > void* usage AKA decoupling of pure abstract classes; other options include: templates and std::shared_ptr<void>
* [boost::any](http://www.boost.org/doc/libs/1_54_0/doc/html/any/s02.html)

### SDL & Smart Pointers

* [boost::shared_ptr](http://www.gamedev.net/topic/525916-boostshared_ptr-used-with--c-heap-memorysdl/)

* [SDL & Modern C++: Images](http://agentultra.com/sdl-and-modern-c-plus-plus-images.html)

### Smart Pointers

*[boost::shared_ptr<void>](http://www.boost.org/doc/libs/1_54_0/libs/smart_ptr/sp_techniques.html#pvoid)

### Doxygen

* http://www-flc.desy.de/flc/flcwiki/How%20to%20document%20your%20code%20using%20doxygen
* http://www.codeproject.com/Articles/3528/10-Minutes-to-document-your-code
* http://www-numi.fnal.gov/offline_software/srt_public_context/WebDocs/doxygen-howto.html
* http://www.ibm.com/developerworks/aix/library/au-learningdoxygen/

* [Improved Cmake with Doxygen](http://mementocodex.wordpress.com/2013/01/19/how-to-generate-code-documentation-with-doxygen-and-cmake-a-slightly-improved-approach/)

* [Use CMake with Doxygen](http://www.bluequartz.net/projects/EIM_Segmentation/SoftwareDocumentation/html/usewithcmakeproject.html)

### UI / GUI

* [SDL screenlib](http://hg.libsdl.org/Maelstrom/file/21cf1e6b42f5/screenlib)

* [Button Click Callbacks](http://gamedev.stackexchange.com/questions/56349/how-to-implement-sdl-button-menu-gui-with-callbacks?rq=1)

* [SFML w/ CEGUI](https://github.com/LaurentGomila/SFML/wiki/Tutorial%3A-CEGUI-and-SFML)

* [SFGUI](http://sfgui.sfml-dev.de/)

### Component Entity Systems

* https://github.com/alecthomas/entityx
    > entity component system
* http://gamedev.tutsplus.com/tutorials/implementation/create-a-simple-asteroids-game-using-component-based-entities/
    > entity component system example

* http://courses.cms.caltech.edu/cs11/material/cpp/donnie/cpp-ops.html
* http://stackoverflow.com/questions/4421706/operator-overloading
    > operator overloading

### Artificial Intelligence (AI)

* [reference for ideas](http://www.gamefaqs.com/ps/197341-final-fantasy-vii/faqs/31903)

### Finite-State Machines (FSM)

* [Passing data between states](http://lspiroengine.com/?p=361)

* [design & implementation](http://www.ai-junkie.com/architecture/state_driven/tut_state1.html)

* [stack of states implementation design](http://gamedev.tutsplus.com/articles/game-design-articles/how-to-build-a-jrpg-a-primer-for-game-developers/)

* [CGameState](http://gamedevgeek.com/tutorials/managing-game-states-in-c/)

### Class design

![DisplayObject](file:///Users/jeff/Projects/hax/design.git/DisplayObject_subclasses.jpg)

* [sdlmm](http://sdlmm.sourceforge.net/sdlmm__basesurface_8h-source.html)

* [VertexArray Tutorial](http://www.sfml-dev.org/tutorials/2.0/graphics-vertex-array.php)

* [Vertex Class](http://www.sfml-dev.org/documentation/2.0/classsf_1_1Vertex.php#details)

* [VertexArray Class](http://www.sfml-dev.org/documentation/2.0/classsf_1_1VertexArray.php)

### Binary File Formats

* [Creating Custom Binary File Format](http://gamedev.tutsplus.com/tutorials/implementation/create-custom-binary-file-formats-for-your-games-data/)
* [Practical Parsing Binary Files](http://www.gigamonkeys.com/book/practical-parsing-binary-files.html)
* http://stackoverflow.com/questions/13007027/parsing-a-binary-message-in-c-any-lib-with-examples
* http://www.drdobbs.com/bitstream-parsing-in-c/184402014
* http://stackoverflow.com/questions/321423/parsing-binary-data-in-c
* https://github.com/LaurentGomila/SFML/wiki/Source%3A-Settings-Parser

### File System

* [relative paths](http://forums.macrumors.com/showpost.php?p=5437049&postcount=10)

### Triple Triad How To Play

* http://www.tripletriadflashonline.com/en/howtoplay
* http://ttadvance.ca/gamerulesp.php
* http://www.finalfantasykingdom.net/finalfantasyviiitripletriad.php

### Macros

* [C++: When C Macros Are Useful](http://stackoverflow.com/questions/96196/when-are-c-macros-beneficial)

* [C++: Using Predefined Macros](http://www.cplusplus.com/doc/tutorial/preprocessor/)

* [MSVC: Predefined Macros](http://msdn.microsoft.com/en-us/library/b0084kay(v=vs.80).aspx)

* [GNU: Predefined Macros](http://gcc.gnu.org/onlinedocs/cpp/Standard-Predefined-Macros.html)

* [Predefined Macros for OS / Platform](http://sourceforge.net/p/predef/wiki/OperatingSystems/)

### Constants ###

* [const & mutable](http://msdn.microsoft.com/en-us/library/4h2h0ktk(v=vs.80).aspx)

* [C++11 constexpr usage](http://stackoverflow.com/questions/4748083/when-should-you-use-constexpr-capability-in-c11)

### Books

* [Holub on Design Patterns](http://www.amazon.com/gp/product/159059388X?ie=UTF8&tag=viumed-20&linkCode=as2&camp=1789&creative=9325&creativeASIN=159059388X)

* [Head First Design Patterns](http://www.amazon.com/gp/product/0596007124?ie=UTF8&tag=viumed-20&linkCode=as2&camp=1789&creative=9325&creativeASIN=0596007124)

* [Code Complete](http://www.amazon.com/gp/product/0735619670?ie=UTF8&tag=viumed-20&linkCode=as2&camp=1789&creative=9325&creativeASIN=0735619670)

### SDL2

* [SDL v2.0 Tutorials](http://twinklebeardev.blogspot.com/p/sdl-20-tutorial-index.html)

### Threads

* [SDL Threads](http://www.webkinesia.com/games/sdl-thread.php)
* [SDL Threads example -- Tic-Tac-Toe](http://www.webkinesia.com/games/tictactoe.php)

### Android Development w/ libSDL v2

* [Stackoverflow.com Andoid Dev C++](http://stackoverflow.com/questions/10858804/is-there-a-getting-started-guide-to-programming-the-android-with-c-c-and-sdl)
* [SDL for Android in 10 Drunken Steps](http://wilbefast.com/2011/07/29/sdl-for-android-in-10-drunken-steps/)
* [SDL & Android Howto](http://www.dinomage.com/2013/01/howto-sdl-on-android/)

### 2D Perspective Transformation

* [2D Transformation Matrix Explained](http://mopage.de/2011/10/perspective/)

#### Travis-CI (Continuous Integration)

* [travis-lint](https://github.com/travis-ci/travis-lint)
* [local travis ci vm w/ vagrant](http://reidburke.com/2013/01/28/debugging-travis-builds/)
* https://github.com/travis-ci/travis-boxes
* http://docs.vagrantup.com/v2/getting-started/index.html

### Optimizations ###

* http://msinilo.pl/blog/?p=614

### Unit Testing

  - Google Frameworks
    * [GMock](https://code.google.com/p/googlemock/)
    * [GTest](https://code.google.com/p/googletest/)
    > [Google Test (GTest) setup with Microsoft Visual Studio for C++ unit testing](http://leefrancis.org/2010/11/17/google-test-gtest-setup-with-microsoft-visual-studio-2008-c/)

### Operator Overloading ###

* http://stackoverflow.com/questions/236801/should-operator-be-implemented-as-a-friend-or-as-a-member-function

* http://en.wikibooks.org/wiki/C%2B%2B_Programming/Operators/Operator_Overloading

### Command Line Arguments Processing ###

* http://www.cplusplus.com/forum/articles/13355/
* http://www.gnu.org/software/libc/manual/html_node/Getopt-Long-Option-Example.html#Getopt-Long-Option-Example

### Animation ###

* [Fixed-Time VS Variable Time Step](http://gamedev.stackexchange.com/questions/1589/fixed-time-step-vs-variable-time-step)

* http://www.koonsolo.com/news/dewitters-gameloop/

* [Object Oriented Animation Design](http://www.cprogramming.com/tutorial/animation/object_oriented_animation_design.html)

* [Animation Engine Design](http://www.cprogramming.com/tutorial/animation/animation_engine_design.html)

### Text/Fonts ###

* [UFO Font Spec](http://unifiedfontobject.org/)
* [TTX, UFO, TTF File Formats](http://typophile.com/node/98031)
* [lib-sfntly](https://code.google.com/p/sfntly/)

* [fontforge](http://fontforge.org/mac-install.html)
* [howto create TrueType font with FontForge](http://scruss.com/blog/2010/05/09/creating-a-truetype-font-from-your-handwriting-with-your-scanner-your-printer-and-fontforge/)

#### Bitmap Fonts ####

* [Bitmap Fonts w/ C++ & DirectX](http://www.chadvernon.com/blog/resources/managed-directx-2/bitmap-fonts/)

#### TrueType Fonts ####

* http://en.wikibooks.org/wiki/OpenGL_Programming/Modern_OpenGL_Tutorial_Text_Rendering_01

* [SDL2 TTF](http://codepad.org/QS26ciMD)
* [SDL2 w/ stb_truetype.h](http://forums.libsdl.org/viewtopic.php?t=8531&sid=455b03949417d6340a80912730a0f9b5)
* http://www.fontconstructor.com/download/index.html

* http://stackoverflow.com/questions/3229391/sdl-sdl-ttf-transparent-blended-text
* http://stackoverflow.com/questions/12700085/using-sdl-ttf-and-opengl-ttf-renderutf8-blended-print-red-rectangle
* https://github.com/joewreschnig/ttf-to-distfield
  > http://yukkurigames.com/yuu/yuu/data/fonts/default.png
  > http://yukkurigames.com/yuu/demos/pong/

* http://nothings.org/stb/stb_truetype.h

#### Text/Font Alignment ####

* http://www.openfl.org/developer/forums/feature-requests/bitmap-fonts/re-bitmap-fonts1/
* http://www.codeproject.com/Tips/533869/How-To-Draw-Text-Aligned-In-A-Rectangle-XNA

  - cocos2d
    * [cocos2d: labels](http://www.cocos2d.org/doc/api/cocos.text-module.html)
    * [cocos2d-iphone: labels](http://www.cocos2d-iphone.org/wiki/doku.php/)prog_guide:labels
    * [cocos2d-iphone: multiline labels](http://www.cocos2d-iphone.org/wiki/doku.php/tips:multiline_label
    * [cocos2d-iphone: BitmapFont Atlas](http://www.cocos2d-iphone.org/wiki/doku.php/prog_guide:labels?s[]=bitmapfontatlas)

### Unicode ###

* http://www.cplusplus.com/reference/string/wstring/
* http://www.cprogramming.com/tutorial/unicode.html
* http://stackoverflow.com/questions/15473051/reading-writing-printing-utf-8-in-c11
