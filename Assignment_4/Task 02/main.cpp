#include <iostream>
#include "Box.h"

using namespace std;

int main() {
    cout << "TASK 02: BOX SORTING SYSTEM\n";

    int count;
    cout << "Enter the number of boxes: ";
    cin >> count;

    if (count <= 0) {
        cout << "Invalid number of boxes!" << endl;
        return 1;
    }

    Box* boxes = new Box[count];

    cout << "\n--- Enter Dimensions for Each Box ---\n";
    for (int i = 0; i < count; i++) {
        int l, w, h;
        cout << "\nBox #" << i + 1 << " Length: ";
        cin >> l;
        cout << "Box #" << i + 1 << " Width : ";
        cin >> w;
        cout << "Box #" << i + 1 << " Height: ";
        cin >> h;

        boxes[i].setLength(l);
        boxes[i].setWidth(w);
        boxes[i].setHeight(h);
    }

    cout << "\n========================================================\n";
    cout << "Boxes BEFORE Sorting (Original Input Order):\n";
    cout << "--------------------------------------------------------\n";
    for (int i = 0; i < count; i++) {
        cout << "Box " << i + 1 << ": ";
        boxes[i].display();
        cout << endl;
    }

    sortArray(boxes, count);

    cout << "\n========================================================\n";
    cout << "Boxes AFTER Sorting (Ascending Order by Volume):\n";
    cout << "--------------------------------------------------------\n";
    for (int i = 0; i < count; i++) {
        cout << "Box " << i + 1 << ": ";
        boxes[i].display();
        cout << endl;
    }
    cout << "========================================================\n";

    delete[] boxes;

    return 0;
}