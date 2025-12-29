#pragma once
#include "Figura.h"

class Circulo : public Figura {
private:
    int diametro;
public:
    Circulo(int x, int y, int d) : Figura(x, y) {
        diametro = d;
    }
    String^ getTipo() override {
        return "Circulo";
    }
    void dibujar(Graphics^ gr) {
        Pen^ lapicero = gcnew Pen(Color::Red, 3);
        gr->FillEllipse(Brushes::Red, x, y, diametro, diametro);

        // Dibujar número en el centro
        String^ numStr = numero.ToString();
        Font^ fuente = gcnew Font("Arial", 12, FontStyle::Bold);
        SolidBrush^ brochaTexto = gcnew SolidBrush(Color::White);

        int centroX = x + diametro / 3;
        int centroY = y + diametro / 3;
        gr->DrawString(numStr, fuente, brochaTexto, centroX, centroY);
    }

    void borrar(Graphics^ gr) override {
        gr->FillEllipse(Brushes::White, x, y, diametro, diametro);
    }
};