#include "ofMain.h"
#include "Fractal.h"

class AbstractFractal : public Fractal {
    private:
        string name;
        int level;

    public:

        AbstractFractal(string name, int level) {
            this->name = name;
            this->level = level;
        };

        virtual void setLevel(int level) {this->level = level;}
        virtual void setName(int name) {this->name = name;}

        virtual int getLevel() {return level;}
        virtual string getName() {return name;}

        virtual void draw() = 0;
};