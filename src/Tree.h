#pragma once 
#include "ofMain.h"
#include "AbstractFractal.h"

using namespace std;

class Tree : public AbstractFractal {
    private:
        float length = 0.31 * ofGetHeight(); //largo de las ramas

    public:
        Tree(string name, int level) : AbstractFractal(name, level){}
        void drawTree(float x, float y, int n, float length, float rad);

        virtual void draw();
};