#pragma once
#include "AbstractFractal.h"

using namespace std;

class Circle : public AbstractFractal
{
private:
    float angle = 0; // se usa para crear la ilusion de que se estan moviendo y no se queden estaticos

public:
    Circle(string name, int level) : AbstractFractal(name, level) {}
    void drawCircle(float x, float y, float r, int n);

    virtual void draw();
    vector<ofColor> circleColors{ofColor::white, ofColor::red, ofColor::orange, ofColor::yellow, ofColor::purple};
};
