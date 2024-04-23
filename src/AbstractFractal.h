#pragma once
#include "ofMain.h"
#include "Fractal.h"

class AbstractFractal : public Fractal {
    private:
        string name;
        int level;

    public:
        AbstractFractal(){};
        AbstractFractal(string name, int level) {
            this->name = name;
            this->level = level;
        };

        //getters
        virtual int getLevel() {return level;}
        virtual string getName() {return name;}

        //setters
        virtual void setLevel(int level) {this->level = level;}
        virtual void setName(string name) {this->name = name;}

        virtual void draw() = 0;
};