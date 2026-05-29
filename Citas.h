#ifndef Citas_H
#define Citas_H
#pragma once
using namespace std;

class Citas{
    public:
        virtual void agregarCita(){}
        virtual void buscarCita(){}
        virtual void modificarCita(){}
        virtual void eliminarCita(){}
        virtual void mostrarCitas(){}
        virtual ~Citas(){};
};

#endif // Citas_H