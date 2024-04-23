#pragma once
#include <string>

class Fractal {
    public:
        virtual void setLevel(int level) = 0;
        virtual void setName(string name) = 0;
        
        virtual string getName() = 0;
        virtual int getLevel() = 0;

        virtual void draw() = 0;
};