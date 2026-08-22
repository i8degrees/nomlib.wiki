
#include "nomlib/core.hpp"
#include "nomlib/math.hpp"
#include "nomlib/system.hpp"

using namespace std;
using namespace nom;

int main(int argc, char* argv[]) {
  uint32 test = 42;

  NOM_LOG_INFO(NOM, test);

  atexit(nom::quit);
  return 0;
}
