#pragma once
using namespace System;
using namespace System::Drawing;

class Figura {
protected:
    int x, y;
    int numero;
public:
    Figura(int x, int y) {
        this->x = x;
        this->y = y;
        Random r;
        this->numero = r.Next(10); // numero aleatorio entre 0 y 9
    }

    virtual String^ getTipo() = 0;  //  NUEVO

    int getNumero() { return numero; }
    void setNumero(int num) { numero = num; }

    virtual void dibujar(Graphics^ gr) = 0;
    virtual void borrar(Graphics^ gr) = 0;

    void moverIzquierda() { x -= 10; }
    void moverDerecha() { x += 10; }
    void caer() { y += 10; }

    int getX() { return x; }
    int getY() { return y; }

};
