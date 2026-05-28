#ifndef Cliente_H
#define Cliente_H
#pragma once
using namespace std;

class Cliente{
    public:
        virtual void agregarCliente(){}
        virtual void buscarCliente(){}
        virtual void modificarCliente(){}
        virtual void eliminarCliente(){}
        virtual void mostrarClientes(){}
        virtual ~Cliente(){};
};

#endif // Cliente_H