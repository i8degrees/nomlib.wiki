
#include "microtar.h"
#include <stdio.h>
#include <string.h>

int main(int argc, char* argv[]) {
  mtar_t tar;
  mtar_header_t h;
  char* p;
  char* names[255];
  char* file = "test.tar";
  //std::vector<std::string> fns;
  size_t max_path = 255;
  /* Open archive for reading */
  if(argc > 1) {
    file = argv[1];
    printf("%s\n", argv[1]);
  }
  mtar_open(&tar, file, "r");
  /* Print all file names and sizes */
  while ( (mtar_read_header(&tar, &h)) != MTAR_ENULLRECORD ) {
    printf("%s (%d bytes)\n", h.name, h.size);
    mtar_next(&tar);
  }
/*
  for(auto itr = fns.begin(); itr != fns.end(); ++itr) {
    printf(itr.c_str() + "\n");
  }
*/
  char* find_file = "cmake/policy.cmake";
  if(argc > 2) {
    printf("%s\n", argv[2]);
    find_file = argv[2];
  }
  /* Load and print contents of file "test.txt" */
  mtar_find(&tar, "cmake/policy.cmake", &h);
  p = calloc(1, h.size + 1);
  mtar_read_data(&tar, p, h.size);
  printf("%s", p);
  free(p);

  /* Close archive */
  mtar_close(&tar);
  return 0;
}

