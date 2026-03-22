#include <iostream>
#include "Point.h"
using namespace std;

int main() {
    Point p1(3.2, 9.8);
    Point p2(5.5, -1.2);

    cout << p1 - p2 << endl;
    cout << (p1 == p2) << endl;
    cout << (p1 != p2) << endl;
    cout << p1 / p2 << endl;

    // Extra credit
    cout << p1 * 2 << endl;
    cout << p1['x'] << ", " << p1['y'] << endl;

    return 0;
}