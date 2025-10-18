#pragma once


class Complexe {
private:
    float  x;
    float y;

public:
    Complexe(float  x1 = 0.0, float  y1 = 0.0);

    Complexe(const Complexe& autre);


    Complexe conjugue() const;

    Complexe addition(const Complexe& c) const;


    Complexe operator+(const Complexe& c) const;


    Complexe& operator=(const Complexe& c);

    void afficher() const;
};



