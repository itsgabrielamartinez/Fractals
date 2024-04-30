#pragma once
#include "AbstractFractal.h"

using namespace std;

class Barnsley : public AbstractFractal
{
public:
    Barnsley(string name, int level) : AbstractFractal(name, level) {}
    void drawBarnsley(float x, float y, float n);

    virtual void draw();

    vector<ofColor> fernColors{
        ofColor::white,
        ofColor::red,
        ofColor::orange,
        ofColor::yellow,
        ofColor::yellowGreen,
        ofColor::limeGreen,
        ofColor::green,
        ofColor::turquoise,
        ofColor::cyan,
        ofColor::skyBlue,
        ofColor::blue,
    };
};