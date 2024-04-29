#pragma once

#include "AbstractFractal.h"
#include <cmath>

/**
 * @brief Koch SnowFlake Fractal
 *
 */

class SnowFlake : public AbstractFractal
{
private:
    glm::vec2 start;
    glm::vec2 end;

public:
    SnowFlake();
    SnowFlake(glm::vec2 start, glm::vec2 end);
    SnowFlake(string name, int level) : AbstractFractal(name, level) {} // constructor que hereda

    glm::vec2 getStart() const { return start; }
    glm::vec2 getEnd() const { return end; }
    void setStart(glm::vec2 start) { this->start = start; }
    void setEnd(glm::vec2 end) { this->end = end; }

    void draw();
    void draw(int n, SnowFlake *flake, ofColor c);

    glm::vec2 getA();
    glm::vec2 getB();
    glm::vec2 getC();
    glm::vec2 getD();
    glm::vec2 getE();

    int snowflakeLevel = 1; // (1-6)
    vector<ofColor> snowflakeColors{ofColor::royalBlue, ofColor::darkBlue, ofColor::blue,
                                    ofColor::turquoise, ofColor::skyBlue, ofColor::lightBlue, ofColor::white};
};
