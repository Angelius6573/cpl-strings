// lector_utf8.h
#ifndef LECTOR_UTF8_H
#define LECTOR_UTF8_H

#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

static inline uint32_t leer_char_utf8(FILE *input, int *eof) {
  int c = fgetc(input);
  if (c == EOF) {
    *eof = 1;
    return 0;
  }

  uint32_t l_caracter = 0;
  int num_bytes = 0;

  if ((c & 0x80) == 0x00) {
    l_caracter = c;
    num_bytes = 0;
  } else if ((c & 0xE0) == 0xC0) {
    l_caracter = c & 0x1F;
    num_bytes = 1;
  } else if ((c & 0xF0) == 0xE0) {
    l_caracter = c & 0x0F;
    num_bytes = 2;
  } else if ((c & 0xF8) == 0xF0) {
    l_caracter = c & 0x07;
    num_bytes = 3;
  } else {
    return 0xFFFD;
  }

  for (int i = 0; i < num_bytes; i++) {
    int byte_siguiente = fgetc(input);
    if (byte_siguiente == EOF || (byte_siguiente & 0xC0) != 0x80) {
      return 0xFFFD; // Error por archivo mal formado
    }
    l_caracter = (l_caracter << 6) | (byte_siguiente & 0x3F);
  }

  return l_caracter;
}

#endif
