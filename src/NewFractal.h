#pragma once
#include "AbstractFractal.h"

using namespace std;

class NewFractal : public AbstractFractal
{
private:
    double width;
    double height;
    double centerX;
    double centerY;
    double initialLength;
    double initialAngle;

public:
    NewFractal(string name, int level) : AbstractFractal(name, level) {}
    void drawSeaShell(double x, double y, double initialLength, double initialAngle, int level, ofColor color);

    virtual void draw();

    vector<ofColor> seashellColors{
        ofColor::white,
        ofColor::red,
        ofColor::orange,
        ofColor::yellow,
        ofColor::yellowGreen,
        ofColor::limeGreen,
        ofColor::green,
        ofColor::turquoise,
        ofColor::cyan,
        ofColor::skyBlue,
        ofColor::azure,
        ofColor::blue,
        ofColor::indigo,
        ofColor::purple,
        ofColor::lavender,
        ofColor::magenta,
        ofColor::pink,
        ofColor::coral,
        ofColor::salmon,
        ofColor::orangeRed,
        ofColor::red,
        ofColor::maroon,
        ofColor::brown,
        ofColor::sienna,
        ofColor::chocolate,
        ofColor::saddleBrown,
        ofColor::tan,
        ofColor::khaki,
        ofColor::olive,
        ofColor::greenYellow,
        ofColor::chartreuse,
        ofColor::springGreen,
        ofColor::seaGreen,
        ofColor::mediumAquaMarine,
        ofColor::aqua,
        ofColor::lightSeaGreen,
        ofColor::lightBlue,
        ofColor::powderBlue,
        ofColor::deepSkyBlue,
        ofColor::dodgerBlue,
        ofColor::cornflowerBlue,
        ofColor::royalBlue,
        ofColor::navy,
        ofColor::midnightBlue,
        ofColor::slateBlue,
        ofColor::darkSlateBlue,
        ofColor::darkOrchid,
        ofColor::darkMagenta,
        ofColor::darkViolet,
        ofColor::darkOliveGreen,
        ofColor::orchid};
};
