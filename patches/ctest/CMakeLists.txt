# TODO(JEFF):
#- [ ] relocate library targets from `tests/CMakeLists.txt` to `src/UnitTest` 
# && `src/VisualUnitTest`
#    * `tests/include` -> `include/nomlib/tests`
#    * `tests/src/*` -> `tests`
#    * `Resources/tests` -> `tests/Resources`
#
# project()...

include(cmake/CTestConfig.cmake)
if(DEFINED BUILD_TESTS)
  include(CTest)
  if(BUILD_TESTING) # var created by CTest module
    add_subdirectory("tests")
  endif()
endif()

# do not use enable_testing() func

cd build
ctest -D Experimental

