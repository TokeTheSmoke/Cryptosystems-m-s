#include "vigenere.c"
#include <unistd.h>

void caesar_encrypt(char *plaintext) {
  char *key = "3";
  vigenere_encrypt(plaintext, key);
}

void caesar_decrypt(char *ciphertext) {
  char *key = "3";
  vigenere_encrypt(ciphertext, key);
}