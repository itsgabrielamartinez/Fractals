#include "ofApp.h"

//--------------------------------------------------------------
void ofApp::setup()
{
    cam.setUpAxis({0, 0, 1});
    cam.setDistance(200);

    text.load("Fonts/fractalFont.otf", 40);
    dataText.load("Fonts/fractalFont.otf", 15);

    fractals.push_back(new Circle("Circle Fractal", circleLevel));
    fractals.push_back(new Tree("Tree Fractal", treeLevel));
    fractals.push_back(new Sierpinski("Sierpinsky Triangle", triangleLevel));
    fractals.push_back(new Barnsley("Barnsley Fern", fernLevel));
    fractals.push_back(new SnowFlake("Koch Snowflake", snowflake.snowflakeLevel));
    fractals.push_back(new Fractal3D("3D Fractal", level3d, &cam));
    fractals.push_back(new NewFractal("Sea Shell", 49));
}

//--------------------------------------------------------------
void ofApp::update()
{
    fractals[0]->setLevel(circleLevel);
    fractals[1]->setLevel(treeLevel);
    fractals[2]->setLevel(triangleLevel);
    fractals[3]->setLevel(fernLevel);
    fractals[4]->setLevel(snowflake.snowflakeLevel);
    fractals[5]->setLevel(level3d);
    fractals[6]->setLevel(shellLevel);

    if (animation)
    {
        timer += 1;
        if (going_up)
        { // INCREASES ANIMATION
            keyPressed(OF_KEY_RIGHT);
            if (circleLevel == 5)
            {
                going_up = false;
                going_down = true;
            }
            if (treeLevel == 15)
            {
                going_up = false;
                going_down = true;
            }
            if (triangleLevel == 10)
            {
                going_up = false;
                going_down = true;
            }
            if (fernLevel == 50)
            {
                going_up = false;
                going_down = true;
            }
            if (snowflake.snowflakeLevel == 6)
            {
                going_up = false;
                going_down = true;
            }
            if (level3d == 9)
            {
                going_up = false;
                going_down = true;
            }
            if (shellLevel == 51)
            {
                going_up = false;
                going_down = true;
            }
        }

        else if (going_down)
        { // DECREASES ANIMATION
            if (timer % 15 == 0)
            {
                keyPressed(OF_KEY_LEFT);
            }
            if (fractals[index]->getLevel() == 1 && mode != '3')
            {
                going_up = true;
                going_down = false;
            }
            else if (fractals[index]->getLevel() == 5 && mode == '3')
            {
                going_up = true;
                going_down = false;
            }
        }
    }
}

//--------------------------------------------------------------
void ofApp::draw()
{
    ofBackgroundGradient(ofColor(65), ofColor(0), OF_GRADIENT_BAR);

    ofNoFill();
    switch (mode)
    {
    case '0': // circle
    {
        fractals[0]->draw();
    }
    break;
    case '1': // tree
    {
        fractals[1]->draw();
    }
    break;
    case '2': // triangle
    {
        fractals[2]->draw();
    }
    break;
    case '3': // fern
    {
        fractals[3]->draw();
    }
    break;
    case '4': // snowflake
    {
        fractals[4]->draw();
    }
    break;
    case '5': // 3D fractal
    {
        fractals[5]->draw();
    }
    break;
    case '6': // seashell (new fractal)
    {
        fractals[6]->draw();
    }
    break;
    }

    ofSetColor(ofColor::white);

    ofDrawBitmapString(to_string(mouseX), 10, 10);
    ofDrawBitmapString(to_string(mouseY), 90, 10);
    text.drawString(fractals[index]->getName(), 25, 60);

    if (debugging)
    {
        string debuggingLevelText = "0) Circle Level: " + to_string(circleLevel) + "\n\n" +
                                    "1) Tree Level: " + to_string(treeLevel) + "\n\n" +
                                    "2) Sierpinski Triangle Level: " + to_string(triangleLevel) + "\n\n" +
                                    "3) Barnsley Fern Level: " + to_string(fernLevel) + "\n\n" +
                                    "4) Koch SnowFlake Level: " + to_string(snowflake.snowflakeLevel) + "\n\n" +
                                    "5) 3D Fractal Level: " + to_string(level3d) + "\n\n" +
                                    "6) Seashell Level: " + to_string(shellLevel);
        dataText.drawString(debuggingLevelText, 25, 300);

        string debuggingArrowKeysText = "Press Right Arrow to Level Up the Recursion\n\nPress Left Arrow to Level Down the Recursion";
        dataText.drawString(debuggingArrowKeysText, 1070, 30);
    }
}

//--------------------------------------------------------------
void ofApp::keyPressed(int key)
{
    if (key >= '0' && key <= '6') // puse 6 para cuando ponga el que tenemos que anadir
    {
        mode = key;
        index = key - '0'; // convierte el key a integer para que pueda usar el drawstring de cada uno
    }
    if (key == ' ')
    { // spacebar
        timer = 0;
        animation = !animation;
        going_up = true;
        circleLevel = 1;
        treeLevel = 1;
        triangleLevel = 1;
        fernLevel = 5;
        snowflake.snowflakeLevel = 1;
        level3d = 1;
        shellLevel = 1;
    }

    if (key == 'd') // turns on the debugging info
    {
        Dpressed += 1;
        if (!isEven(Dpressed))
        {
            debugging = true;
        }
        else
        {
            debugging = false;
        }
    }

    if (key == OF_KEY_LEFT) // manages levels when left arrow is pressed (decreases by 1)
    {
        switch (mode)
        {
        case '0':
            if (timer % 15 == 0)
            {
                circleLevel -= 1;
            }
            if (circleLevel <= 1)
            {
                circleLevel = 1;
            }
            break;
        case '1':
            if (timer % 15 == 0)
            {
                treeLevel -= 1;
            }
            if (treeLevel <= 1)
            {
                treeLevel = 1;
            }
            break;
        case '2':
            if (timer % 15 == 0)
            {
                triangleLevel -= 1;
            }
            if (triangleLevel <= 1)
            {
                triangleLevel = 1;
            }
            break;
        case '3':
            if (timer % 15 == 0)
            {
                fernLevel -= 5;
            }
            if (fernLevel <= 5)
            {
                fernLevel = 5;
            }
            break;
        case '4':
            if (timer % 15 == 0)
            {
                snowflake.snowflakeLevel -= 1;
            }
            if (snowflake.snowflakeLevel <= 1)
            {
                snowflake.snowflakeLevel = 1;
            }
            break;
        case '5':
            if (timer % 15 == 0)
            {
                level3d -= 1;
            }
            if (level3d <= 1)
            {
                level3d = 0;
            }
            break;
        case '6':
            if (timer % 15 == 0)
            {
                shellLevel -= 1;
            }
            if (shellLevel <= 1)
            {
                shellLevel = 1;
            }
            break;
        default:
            break;
        }
    }
    else if (key == OF_KEY_RIGHT) // manages levels when right arrow is pressed (increases by 1)
    {
        switch (mode)
        {
        case '0':
            if (timer % 15 == 0)
            { // circle
                circleLevel += 1;
            }
            if (circleLevel >= 5)
            {
                circleLevel = 5;
            }
            break;
        case '1':
            if (timer % 15 == 0)
            { // tree
                treeLevel += 1;
            }
            if (treeLevel >= 15)
            {
                treeLevel = 15;
            }
            break;
        case '2':
            if (timer % 15 == 0)
            { // triangle
                triangleLevel += 1;
            }
            if (triangleLevel >= 10)
            {
                triangleLevel = 10;
            }
            break;
        case '3':
            if (timer % 30 == 0)
            {
                fernLevel += 5; // Barnsley
            }
            if (fernLevel >= 50)
            {
                fernLevel = 50;
            }
            break;
        case '4':
            if (timer % 15 == 0)
            {
                snowflake.snowflakeLevel += 1;
            }
            if (snowflake.snowflakeLevel >= 6)
            {
                snowflake.snowflakeLevel = 6;
            }
            break;
        case '5':
            if (timer % 15 == 0)
            {
                level3d += 1; // 3d
            }
            if (level3d >= 9)
            {
                level3d = 9;
            }
            break;
        case '6':
            if (timer % 15 == 0)
            {
                shellLevel += 2;
            }
            if (shellLevel >= 51)
            {
                shellLevel = 51;
            }
            break;
        default:
            break;
        }
    }
}

//--------------------------------------------------------------
void ofApp::keyReleased(int key)
{
}

//--------------------------------------------------------------
void ofApp::mouseMoved(int x, int y)
{
}

//--------------------------------------------------------------
void ofApp::mouseDragged(int x, int y, int button)
{
}

//--------------------------------------------------------------
void ofApp::mousePressed(int x, int y, int button)
{
}

//--------------------------------------------------------------
void ofApp::mouseReleased(int x, int y, int button)
{
}

//--------------------------------------------------------------
void ofApp::mouseEntered(int x, int y)
{
}

//--------------------------------------------------------------
void ofApp::mouseExited(int x, int y)
{
}

//--------------------------------------------------------------
void ofApp::windowResized(int w, int h)
{
}

//--------------------------------------------------------------
void ofApp::gotMessage(ofMessage msg)
{
}

//--------------------------------------------------------------
void ofApp::dragEvent(ofDragInfo dragInfo)
{
}

//--------------------------------------------------------------
bool ofApp::isEven(int num)
{
    if (num % 2 == 0)
    {
        return true;
    }
    return false;
}
