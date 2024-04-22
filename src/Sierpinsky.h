#pragma once 
#include "ofMain.h"
#include "AbstractFractal.h"

using namespace std;

class Sierpinski : public AbstractFractal{
    private:
        float length = 0.31 * ofGetHeight(); //largo de las ramas

    public: 
        Sierpinski(string name, int level) : AbstractFractal(name, level){}
        void drawSierpinsky(float x, float y, float size, int n);

        virtual void draw();
};

