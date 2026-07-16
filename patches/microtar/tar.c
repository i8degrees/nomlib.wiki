
#include "microtar.h"
#include <stdio.h>
#include <string.h>

int main(int argc, char* argv[]) {
  mtar_t tar;
  mtar_header_t h;
  char* p;
  char* names[255];
  char* file = "test.tar"; // arg1
  char* find_file = "cmake/policy.cmake"; // arg2
  char* find_file_len = "0"; // arg3
  //std::vector<std::string> fns;
  size_t max_path = 255;
  /* Open archive for reading */
  if(argc > 1) {
    file = argv[1];
    printf("%s\n", argv[1]);
  } else {
    printf("ERROR: Need an archive file path.\n");
    exit(1);
  }

  if(argc > 2) {
    printf("%s\n", argv[2]);
    find_file = argv[2];
  }

  if(argc > 3) {
    printf("%s\n", argv[3]);
    find_file_len = argv[3];
  }

  //printf("INFO: Reading %d bytes in %s from %s.\n", find_file_len, find_file, file);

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
  /* Load and print contents of file "test.txt" */
  mtar_find(&tar, find_file, &h);
  p = calloc(1, h.size + 1);
  if(argc > 3) {
    mtar_read_data(&tar, p, (size_t) find_file_len);
  } else {
    mtar_read_data(&tar, p, h.size);
  }

  printf("%s", p);
  free(p);

  /* Close archive */
  mtar_close(&tar);
  return 0;
}

