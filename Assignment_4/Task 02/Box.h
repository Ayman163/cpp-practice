#ifndef BOX_H
#define BOX_H

#include <iostream>

using namespace std;

class Box {
private:
    int length;
    int width;
    int height;

public:
    Box();
    Box(int l, int w, int h);
    ~Box();

    bool setLength(int l);
    bool setWidth(int w);
    bool setHeight(int h);

    int getLength() const;
    int getWidth() const;
    int getHeight() const;

    int getVolume() const;
    void display() const;
};

void sortArray(Box* boxArray, const int size);

#endif