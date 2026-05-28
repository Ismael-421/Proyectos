#ifndef Producto_H
#define Producto_H
#pragma once
using namespace std;

class Producto{
    public:
        virtual void agregarProducto(){}
        virtual void buscarProducto(){}
        virtual void modificarProducto(){}
        virtual void modificarPrecio(){}
        virtual void mostrarProductos(){}
        virtual ~Producto(){};
};

#endif // Producto_H