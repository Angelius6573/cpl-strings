// letras.h
#ifndef LETRAS_H
#define LETRAS_H

#include <stdbool.h>
#include <stdint.h>

static inline bool es_letra(uint32_t l) {
  return (l >= U'A' && l <= U'Z') || (l >= U'a' && l <= U'z') || l == U'Ñ' ||
         l == U'ñ' || l == U'Á' || l == U'É' || l == U'Í' || l == U'Ó' ||
         l == U'Ú' || l == U'á' || l == U'é' || l == U'í' || l == U'ó' ||
         l == U'ú';
}

#endif
