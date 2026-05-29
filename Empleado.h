#ifndef Empleado_H
#define Empleado_H
#pragma once
using namespace std;

class Empleado{
    public:
        virtual void agregarEmpleado(){}
        virtual void buscarEmpleado(){}
        virtual void modificarEmpleado(){}
        virtual void eliminarEmpleado(){}
        virtual void mostrarEmpleados(){}
        virtual ~Empleado(){};
};

#endif // Empleado_H