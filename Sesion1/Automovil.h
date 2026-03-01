#ifndef AUTOMOVIL_H
#define AUTOMOVIL_H

#include "Vehiculo.h"
using namespace std;
class Automovil : public Vehiculo {
public:
    Automovil();
    ~Automovil();

    void abrirBaul() const;
};

#endif