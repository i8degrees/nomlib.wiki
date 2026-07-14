# CTestConfig.cmake
#
# IMPORTANT(JEFF): This file should be included after project()...
# in the top-level project CMakeLists.txt
#

# Set the project name as registered on your CDash server
set(CTEST_PROJECT_NAME "nomlib unit tests"

# Configure the connection to your CDash instance
set(CTEST_DROP_METHOD "https")
set(CTEST_DROP_SITE "://my.cdash.org")
set(CTEST_DROP_LOCATION "/submit.php?project=nomlib")
set(CTEST_DROP_SITE_CDASH TRUE)

# as per latest ctest docs
set(CTEST_NIGHTLY_START_TIME "01:00:00 UTC")
set(CTEST_SUBMIT_URL "https://my.cdash.org/submit.php?project=nomlib")

# more detailed build reports
set(CTEST_USE_LAUNCHERS 1)

