// simbolos.h
#ifndef SIMBOLOS_H
#define SIMBOLOS_H

#include <stdbool.h>
#include <stdint.h>

static inline bool es_comilla(uint32_t s) { return s == U'"'; };

static inline bool es_espacio_blanco(uint32_t s) {
  return s == U' ' || s == U'\t' || s == U'\n' || s == U'\r' || s == U'\0';
}

static inline bool es_puntuacion(uint32_t p) {
  return p == U',' || p == U'.' || p == U';' || p == U':' || p == U'¡' ||
         p == U'!' || p == U'¿' || p == U'?';
}

static inline bool es_math_symbol(uint32_t m) {
  return m == U'+' || m == U'-' || m == U'/' || m == U'*' || m == U'=';
}

#endif
