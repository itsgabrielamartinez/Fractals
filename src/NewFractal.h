#pragma once 
#include "AbstractFractal.h"


using namespace std;

class NewFractal : public AbstractFractal{
    private:
        double width;
        double height;
        double centerX;
        double centerY;
        double initialLength;
        double initialAngle;

    public:
        NewFractal(string name, int level) : AbstractFractal(name, level){} 
        void drawSeaShell(double x, double y, double initialLength, double initialAngle, int level);

        virtual void draw();
};
