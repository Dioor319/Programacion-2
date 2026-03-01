| <div align="right"><img src="../Logo-UNA-Rojo_FondoTransparente%20(2).png" width="120" alt="Logo UNA" /></div> | | <p align="right"><img src="../images.jpeg" width="120" alt="Logo EscINF" /></p> |
|:----------------------------------------------------|:-------------------------------------------------------------:|------------------------------------------------------------:|

**Programa de curso** · **Programación II**  
**Carrera:** Ingeniería de Sistemas de Información con grado en Bachillerato y salida lateral de Diplomado en Programación de Aplicaciones Informáticas.

---

# Semana 1 – Sesión 1 (Estudiantes)

**Duración:** 2 horas  
**Tema:** Relaciones – repaso y Upcast

---

## Explicación (resumen)

- **Relaciones entre clases:** Generalización (herencia), dependencia y asociación (agregación/composición). Distinga "es-un" de "tiene-un".
- **Upcast:** Conversión de puntero o referencia de clase derivada a clase base. Es segura e implícita; permite polimorfismo.

---

## Espacio para tu código

Escriba su implementación en los bloques siguientes. El profesor validará que esté bien escrito.

### Ejercicio 1: Vehiculo y Automovil – upcast

Defina `Vehiculo` (base) y `Automovil` (derivada). En `main` cree un `Automovil` y asígnelo a un puntero (o referencia) a `Vehiculo`. Justifique en comentarios por qué es upcast y es seguro.

```cpp
#ifndef VEHICULO_H
#define VEHICULO_H

#include <iostream>
using namespace std;
class Vehiculo {
public:
    Vehiculo();
    virtual ~Vehiculo();

    void encender() const;
};

#endif

#include "Vehiculo.h"

Vehiculo::Vehiculo() {

}

Vehiculo::~Vehiculo() {}

void Vehiculo::encender() const {
    cout << "El vehiculo se ha encendido." <<endl;
}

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
#include "Automovil.h"

Automovil::Automovil() {}

Automovil::~Automovil() {}

void Automovil::abrirBaul() const {
    cout << "El baul del automovil se ha abierto." << endl;
}
#endif
int main() {
       Automovil miAuto;


    // Es SEGURO porque Automovil hereda de Vehiculo,
    // lo que significa que Automovil es un Vehiculo.


    Vehiculo* ptrVehiculo = &miAuto;

    ptrVehiculo->encender();
    return 0;


    return 0;
}
```

### Ejercicio 2: Jerarquía de 3 niveles

Escriba una jerarquía base → derivada1 → derivada2. En `main` realice upcast en cada nivel a la clase base y llame un método definido en la base.

```cpp

#pragma once
#include <iostream>
using namespace std;

class animal
{
private:
    int tamanio;

public:
    animal();
    animal(int tamanio);
    void seMueve();
};

#pragma once
#include "animal.h"
class maifero : public animal
{
private:
    int patas;
public:

    maifero();
    maifero(int tamanio, int patas);

};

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


#include "animal.h"

animal::animal()
{
    tamanio = 0;
}

animal::animal(int tamanio)
{
    this->tamanio = tamanio;
}

#include "maifero.h"

maifero::maifero() : animal()
{
    patas = 0;
}

maifero::maifero(int tamanio, int patas) : animal(tamanio)
{
    this->patas = patas;
}

#include "perro.h"

perro::perro(int tamanio, int patas, string raza) : maifero(tamanio, patas)
{
    this->raza = raza;
}

int main()
{
    perro p1 = perro(10, 4, "labrador");
    maifero* m1 = &p1;
    animal* a1 = &p1;

    a1->seMueve();


       return 0;
}

```


## Criterios de validación (para el profesor)

- [ ] Uso de `using namespace std;`
- [ ] Upcast correcto (puntero/referencia derivada → base)
- [ ] Uso de **array** de punteros (no vector) en el ejercicio 3
- [ ] Constructores sin sintaxis `b(base), h(alt)`; usar asignación en el cuerpo si aplica
