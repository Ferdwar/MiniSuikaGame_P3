#pragma once
#include "Figura.h"

class Triangulo : public Figura {
private:
    int base, altura;
public:
    Triangulo(int x, int y, int base, int altura) : Figura(x, y) {
        this->base = base;
        this->altura = altura;
    }
    String^ getTipo() override {
        return "Triangulo";
    }

    void dibujar(Graphics^ gr) {
        // Crear puntos del triangulo
        array<Point>^ puntos = gcnew array<Point>(3);
        puntos[0] = Point(x + base / 2, y);
        puntos[1] = Point(x, y + altura);
        puntos[2] = Point(x + base, y + altura);

        gr->FillPolygon(Brushes::Green, puntos);

        // Dibujar numero en el centro
        String^ numStr = numero.ToString();
        Font^ fuente = gcnew Font("Arial", 12, FontStyle::Bold);
        SolidBrush^ brochaTexto = gcnew SolidBrush(Color::White);
        int centroX = x + base / 3;
        int centroY = y + altura / 3;
        gr->DrawString(numStr, fuente, brochaTexto, centroX, centroY);
    }

    void borrar(Graphics^ gr) override {
        array<Point>^ puntos = gcnew array<Point>(3);
        puntos[0] = Point(x + base / 2, y);
        puntos[1] = Point(x, y + altura);
        puntos[2] = Point(x + base, y + altura);
        gr->FillPolygon(Brushes::White, puntos);
    }
};

