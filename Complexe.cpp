
#include <iostream>
#include "Complexe.h"
using namespace std;

Complexe::Complexe(float x1, float y1)
{
    x = x1;
    y = y1;
}


Complexe::Complexe(const Complexe& autre) {
    x = autre.x;
    y = autre.y;
}

Complexe Complexe::conjugue() const {
    return Complexe(x, -y);
}

Complexe Complexe::addition(const Complexe& c) const {
    return Complexe(x + c.x, y + c.y);
}


Complexe Complexe::operator+(const Complexe& c) const {
    return Complexe(x + c.x, y + c.y);
}


Complexe& Complexe::operator=(const Complexe& c) {
    if (this != &c) {
        x = c.x;
        y = c.y;
    }
    return *this;
}

void Complexe::afficher() const {
    if (y >= 0)
        std::cout << x << " + " << y << "i";
    else
        std::cout << x << " - " << -y << "i";