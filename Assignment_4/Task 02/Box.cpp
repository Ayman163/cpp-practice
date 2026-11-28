#include "Box.h"

Box::Box() : length(0), width(0), height(0) {}

Box::Box(int l, int w, int h) {
    setLength(l);
    setWidth(w);
    setHeight(h);
}

Box::~Box() {
}

bool Box::setLength(int l) {
    if (l >= 0) {
        length = l;
        return true;
    }
    length = 0;
    return false;
}

bool Box::setWidth(int w) {
    if (w >= 0) {
        width = w;
        return true;
    }
    width = 0;
    return false;
}

bool Box::setHeight(int h) {
    if (h >= 0) {
        height = h;
        return true;
    }
    height = 0;
    return false;
}

int Box::getLength() const { return length; }
int Box::getWidth() const { return width; }
int Box::getHeight() const { return height; }

int Box::getVolume() const {
    return length * width * height;
}

void Box::display() const {
    cout << "Box [" << length << " x " << width << " x " << height << "]"
         << " | Volume: " << getVolume();
}

void sortArray(Box* boxArray, const int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            if (boxArray[j].getVolume() > boxArray[j + 1].getVolume()) {
                Box temp = boxArray[j];
                boxArray[j] = boxArray[j + 1];
                boxArray[j + 1] = temp;
            }
        }
    }
}