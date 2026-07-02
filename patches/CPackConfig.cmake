# -----------------------------------------------------------------------------
# 5. Componentized CPack Packaging Configuration
# -----------------------------------------------------------------------------

# Enable explicit component-based installation packaging
set(CPACK_COMPONENT_SHARED_LIBRARIES_DISPLAY_NAME "Shared Libraries")
set(CPACK_COMPONENT_STATIC_LIBRARIES_DISPLAY_NAME "Static Libraries")
set(CPACK_COMPONENT_DEVELOPMENT_DISPLAY_NAME "Development Headers and CMake Files")

set(CPACK_COMPONENT_SHARED_LIBRARIES_DESCRIPTION "The runtime shared object libraries (.so / .dll / .dylib)")
set(CPACK_COMPONENT_STATIC_LIBRARIES_DESCRIPTION "The static archive libraries (.a / .lib)")
set(CPACK_COMPONENT_DEVELOPMENT_DESCRIPTION "C/C++ public headers, export macros, and CMake configuration targets")

# Establish component dependencies (Development needs the Shared component to compile downstream applications)
set(CPACK_COMPONENT_DEVELOPMENT_DEPENDS SHARED_LIBRARIES)

# Map the raw install types to the corresponding CPack components
set_target_properties(mylib_shared PROPERTIES 
    RUNTIME_DEPENDENCY_COMPONENT RUNTIME
)

# Standard metadata required by CPack generators
set(CPACK_PACKAGE_NAME "mylib")
set(CPACK_PACKAGE_VENDOR "YourCompanyOrName")
set(CPACK_PACKAGE_VERSION "${PROJECT_VERSION}")
set(CPACK_PACKAGE_DESCRIPTION_SUMMARY "A high-performance CXX library with dual static and shared targets")
set(CPACK_PACKAGE_HOMEPAGE_URL "https://github.com")

# Select fallback package generators for cross-platform deployments
if(WIN32)
    set(CPACK_GENERATOR "ZIP;WIX") # Generates a portable ZIP archive and an MSI Installer via WiX
else()
    set(CPACK_GENERATOR "TGZ;DEB;RPM") # Generates tarballs, Debian packages, and RedHat packages
endif()

# Enforce component grouping inside the final installers
set(CPACK_COMPONENTS_ALL SHARED_LIBRARIES STATIC_LIBRARIES DEVELOPMENT)
set(CPACK_DEB_COMPONENT_INSTALL ON)
set(CPACK_RPM_COMPONENT_INSTALL ON)

# This mandatory include must go dead-last to compile the configurations
include(CPack)

