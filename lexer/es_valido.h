// es_valido.h
#ifndef ES_VALIDO_H
#define ES_VALIDO_H

#include "letras.h"
#include "nums.h"
#include "simbolos.h"
#include <stdbool.h>
#include <stdint.h>

static inline bool es_valido(uint32_t v) {
  return es_letra(v) || es_numero(v) || es_comilla(v) || es_espacio_blanco(v);
}

#endif
