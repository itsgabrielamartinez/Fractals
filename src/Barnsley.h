#pragma once 
#include "AbstractFractal.h"

using namespace std;

class Barnsley : public AbstractFractal {
    public:
        Barnsley(string name, int level) : AbstractFractal(name, level){}
        void drawBarnsley(float x, float y, float n);

        virtual void draw();
};