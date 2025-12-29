#pragma once
#include "Figura.h"

class Cuadrado : public Figura {
private:
    int lado;
public:
    Cuadrado(int x, int y, int lado) : Figura(x, y) {
        this->lado = lado;
    }
    String^ getTipo() override {
        return "Cuadrado";
    }


    void dibujar(Graphics^ gr) {
        gr->FillRectangle(Brushes::Blue, x, y, lado, lado);

        // Numero
        String^ numStr = numero.ToString();
        Font^ fuente = gcnew Font("Arial", 12, FontStyle::Bold);
        SolidBrush^ brochaTexto = gcnew SolidBrush(Color::White);

        int centroX = x + lado / 3;
        int centroY = y + lado / 3;
        gr->DrawString(numStr, fuente, brochaTexto, centroX, centroY);
    }


    void borrar(Graphics^ gr) override {
        gr->FillRectangle(Brushes::White, x, y, lado, lado);
    }
};
