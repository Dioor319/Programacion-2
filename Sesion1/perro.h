#pragma once
#include "maifero.h"
#include <iostream>
using namespace std;
class perro : public maifero
{
private:
    string raza;
public:

    perro(int tamanio, int patas, string raza) ;

};

