#include <stdlib.h>
#include <string.h>
#include <unistd.h>

void vigenere_encrypt(char *plaintext, char *key) {
  int shift = *key - '0';
  for (size_t i = 0; i < strlen(plaintext); i++) {
    plaintext[i] += shift;
    if ((int)plaintext[i] > 90) {
      plaintext[i] -= 26;
    }
  }
}

void vigenere_decrypt(char *ciphertext, char *key) {
  int shift = *key - '0';
  for (size_t i = 0; i < strlen(ciphertext); i++) {
    ciphertext[i] -= shift;
    if ((int)ciphertext[i] < 65) {
      ciphertext[i] += 26;
    }
  }
}