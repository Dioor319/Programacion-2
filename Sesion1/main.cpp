
#include "perro.h"
#include"Automovil.h"
#include"Vehiculo.h"
#include<iostream>
using namespace std;

int main()
{
    perro p1 = perro(10, 4, "labrador");
    maifero* m1 = &p1;
    animal* a1 = &p1;




    Automovil miAuto;


    // Es SEGURO porque Automovil hereda de Vehiculo,
    // lo que significa que Automovil es un Vehiculo.


    Vehiculo* ptrVehiculo = &miAuto;

    ptrVehiculo->encender();
    return 0;
}