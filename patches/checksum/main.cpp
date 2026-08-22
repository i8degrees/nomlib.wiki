#include <sys/types.h>
#include <sha2.h>
#include <stdio.h>
#include <cstring>

int main(int argc, char* argv[]) {
  //const std::string input = "boobies";
  SHA2_CTX ctx;
  uint8_t results[SHA256_DIGEST_LENGTH];
  const char* buffer = "boobies";
  int n = strlen(buffer);

  SHA224Init(&ctx);
  SHA224Update(&ctx, (uint8_t*)buffer, n);
  SHA224Final(results, &ctx);
  
  printf("0x");
  for(n = 0; n < SHA256_DIGEST_LENGTH; ++n) {
    printf("%02x", results[n]);
    //putchar('\n');
  }

  return 0;
}

