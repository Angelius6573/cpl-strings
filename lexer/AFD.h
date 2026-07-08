// Automata Finito Determinista -- AFD.h
#ifndef AFD_H
#define AFD_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>

#include "letras.h"
#include "nums.h"
#include "simbolos.h"

static inline bool afd(const uint32_t *string, size_t length) {
  int estado = 0;

  for (size_t i = 0; i < length; i++) {
    uint32_t v = string[i];

    switch (estado) {
    case 0:
      if (es_letra(v)) {
        estado = 0;
      } else if (es_espacio_blanco(v)) {
        estado = 1;
      } else {
        return false;
      }
      break;
    case 1:
      if (es_comilla(v)) {
        estado = 2;
      } else {
        return false;
      }
      break;
    case 2:
      if (es_letra(v) || es_numero(v) || es_espacio_blanco(v) ||
          es_puntuacion(v) || es_math_symbol(v)) {
        estado = 2;
      } else if (es_comilla(v)) {
        estado = 3;
      } else {
        return false;
      }
      break;
    case 3:
      if (es_espacio_blanco(v)) {
        estado = 3;
      } else {
        return false;
      }
      break;
    default:
      return false;
    }
  }
  return (estado == 3);
}

#endif
