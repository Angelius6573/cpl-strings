#include "./lexer/AFD.h"
#include "./lexer/lector_utf8.h"
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
  FILE *input = fopen("input.txt", "r");
  if (input == NULL) {
    return 1;
  }

  uint32_t tamanio = 8;
  size_t index = 0;
  uint32_t *array = malloc(tamanio * sizeof(uint32_t));
  if (array == NULL) {
    fclose(input);
    return 1;
  }

  int eof = 0;

  while (true) {
    uint32_t v = leer_char_utf8(input, &eof);
    if (eof) {
      break;
    }

    if (index >= tamanio) {
      tamanio = tamanio * log(10);
      uint32_t *array_temp = realloc(array, tamanio * sizeof(uint32_t));
      if (array_temp == NULL) {
        free(array);
        fclose(input);
        return 1;
      }
      array = array_temp;
    }

    array[index] = v;
    index++;
  }

  size_t length = index;

  if (afd(array, length)) {
    printf("Cadena Válida\n");
  } else {
    printf("Cadena no Válida\n");
  }

  free(array);
  fclose(input);

  return 0;
}
