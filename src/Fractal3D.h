#pragma once

#include "AbstractFractal.h"

using namespace glm;

class Fractal3D : public AbstractFractal
{
private:
    ofMesh mesh;
    ofEasyCam *cam;
    bool currentMeshHasDetail = false;
    bool extrudeAllFaces = false;

public:
    Fractal3D(string name, int level, ofEasyCam *cam) : AbstractFractal(name, level), cam(cam) {}
    ~Fractal3D();

    vec3 centerOf(vector<vec3> &points);

    void draw();
    void draw(map<string, float>);
    void generateTetrahedron(vector<vec3> &base, vec3 peak, int n);
    void reset();
    map<string, float> getDefaultConfig();
    void toggleDetail();

    ofTrueTypeFont text;
    ofTrueTypeFont dataText;

    vector<ofColor> color3D{ofColor::red, ofColor::orange, ofColor::yellow, ofColor::yellowGreen,
                            ofColor::green, ofColor::lightSeaGreen, ofColor::blue, ofColor::indigo,
                            ofColor::violet, ofColor::white};
};
