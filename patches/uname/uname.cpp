#include <cstdio>
#include <sys/utsname.h>

// man 3 uname
// int uname(struct utsname* spec);

int main(int argc, char* argv[]) {
  int res = 0;
  //utsname* spec = nullptr;
  utsname spec;
  res = uname(&spec);
  printf("spec: %s\n", spec.sysname);
  printf("spec: %s\n", spec.nodename);
  // crash
  printf("spec: %s\n", spec.version);
  printf("spec: %s\n", spec.release);
  printf("spec: %s\n", spec.machine);
  return 0;
}

