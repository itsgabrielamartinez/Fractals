#pragma once
#include "ofMain.h"
#include <string>

class Fractal {
    public:
        virtual void setLevel(int n) = 0;
        virtual void setName(string name) = 0;
        
        virtual string getName() = 0;
        virtual int getLevel() = 0;

        virtual void draw() = 0;
};