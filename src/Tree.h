#pragma once
#include "AbstractFractal.h"

using namespace std;

class Tree : public AbstractFractal
{
private:
    float length = 0.31 * ofGetHeight(); // largo de las ramas

public:
    Tree(string name, int level) : AbstractFractal(name, level) {}
    void drawTree(float x, float y, int n, float length, float rad);

    virtual void draw();
    vector<ofColor> treeColors{
        ofColor::white,
        ofColor::red,
        ofColor::orangeRed,
        ofColor::orange,
        ofColor::yellow,
        ofColor::yellowGreen,
        ofColor::greenYellow,
        ofColor::green,
        ofColor::lightSeaGreen,
        ofColor::blue,
        ofColor::indigo,
        ofColor::darkBlue,
        ofColor::indigo,
        ofColor::violet,
        ofColor::purple};
};
