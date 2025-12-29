#pragma once
#include "Circulo.h"
#include "Cuadrado.h"
#include "Triangulo.h"
#include <vector>
using namespace std;
using namespace System;

class VectorF {
private:
    vector<Figura*>* figurasApiladas;
    Figura* figuraActiva;
    int diametro;

public:
    VectorF() {
        figurasApiladas = new vector<Figura*>();
        figuraActiva = nullptr;
        diametro = 50;
    }

    void agregarFigurasIniciales(Graphics^ gr) {
        int posY = 340;
        int espacio = 100;
        int posX = 50;

        figurasApiladas->push_back(new Circulo(posX, posY, diametro));
        figurasApiladas->push_back(new Cuadrado(posX + espacio, posY, diametro));
        figurasApiladas->push_back(new Triangulo(posX + 2 * espacio, posY, diametro, diametro));

        Random r;
        for (int i = 3; i < 6; i++) {
            int tipo = r.Next(3);
            Figura* nueva = nullptr;
            int x = posX + i * espacio;

            if (tipo == 0)
                nueva = new Circulo(x, posY, diametro);
            else if (tipo == 1)
                nueva = new Cuadrado(x, posY, diametro);
            else
                nueva = new Triangulo(x, posY, diametro, diametro);

            figurasApiladas->push_back(nueva);
        }

        mostrar(gr);
    }

    void agregarFigura(Graphics^ gr) {
        Random r;
        int prob = r.Next(100);

        if (prob < 30)
            figuraActiva = new Circulo(450, 0, diametro);
        else if (prob < 60)
            figuraActiva = new Cuadrado(450, 0, diametro);
        else
            figuraActiva = new Triangulo(450, 0, diametro, diametro);

        figuraActiva->dibujar(gr);
    }

    void mover(Graphics^ gr, char tecla) {
        if (figuraActiva == nullptr) return;

        figuraActiva->borrar(gr);

        if (tecla == 'I') figuraActiva->moverIzquierda();
        else if (tecla == 'D') figuraActiva->moverDerecha();
        else if (tecla == 'B') {
            if (figuraActiva->getY() + diametro < gr->VisibleClipBounds.Bottom) {
                figuraActiva->caer();
            }
            else {
                for (int i = 0; i < figurasApiladas->size(); i++) {
                    Figura* otra = figurasApiladas->at(i);

                    if (abs(figuraActiva->getX() - otra->getX()) < diametro &&
                        abs(figuraActiva->getY() - otra->getY()) < diametro) {

                        if (figuraActiva->getTipo() == otra->getTipo()) {
                            int nuevoNumero = figuraActiva->getNumero() + otra->getNumero();
                            Figura* fusionada = nullptr;

                            if (figuraActiva->getTipo() == "Circulo")
                                fusionada = new Circulo(otra->getX(), otra->getY(), diametro);
                            else if (figuraActiva->getTipo() == "Cuadrado")
                                fusionada = new Cuadrado(otra->getX(), otra->getY(), diametro);
                            else
                                fusionada = new Triangulo(otra->getX(), otra->getY(), diametro, diametro);

                            fusionada->setNumero(nuevoNumero);
                            figurasApiladas->at(i) = fusionada;
                            figuraActiva = nullptr;
                            agregarFigura(gr);
                            return;
                        }
                        else {
                            // Apilar figura diferente: bajar justo encima de la otra
                            figuraActiva->borrar(gr);
                            figuraActiva = new Circulo(otra->getX(), otra->getY() - diametro, diametro); // usar tipo actual
                            figuraActiva->setNumero(figuraActiva->getNumero()); // conservar número
                            figurasApiladas->push_back(figuraActiva);
                            figuraActiva = nullptr;
                            agregarFigura(gr);
                            return;
                        }
                    }
                }

                // Si no colisionó con nada, apilar en el suelo
                figurasApiladas->push_back(figuraActiva);
                figuraActiva = nullptr;
                agregarFigura(gr);
                return;
            }
        }

        figuraActiva->dibujar(gr);
    }


    void mostrar(Graphics^ gr) {
        for (int i = 0; i < figurasApiladas->size(); i++) {
            figurasApiladas->at(i)->dibujar(gr);
        }

        if (figuraActiva != nullptr)
            figuraActiva->dibujar(gr);
    }
};
