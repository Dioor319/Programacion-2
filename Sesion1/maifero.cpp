
#include "maifero.h"

maifero::maifero() : animal()
{
    patas = 0;
}

maifero::maifero(int tamanio, int patas) : animal(tamanio)
{
    this->patas = patas;
}