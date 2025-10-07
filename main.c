#include "modules/caesar.c"
#include <sec_api/stdio_s.h>
#include <stddef.h>
#include <stdio.h>
#include <unistd.h>

int main(int argc, char *argv[]) {
  if (argc < 4) {
    puts("Please provide at least 3 arguments");
    return 1;
  }

  char *text = argv[3];

  if (*argv[1] == 'e') {
    if (*argv[2] == 'c') {
      caesar_encrypt(text);
    } else {
      vigenere_encrypt(text, argv[4]);
    }
  } else if (*argv[1] == 'd') {
    if (*argv[2] == 'c') {
      caesar_decrypt(text);
    } else {
      vigenere_decrypt(text, argv[4]);
    }
  }

  puts(text);

  return 0;
}
