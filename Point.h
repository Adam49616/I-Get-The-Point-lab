#ifndef POINT_H
#define POINT_H

#include <iostream>
using namespace std;

class Point {
private:
    double x;
    double y;

public:
    // Constructor
    Point(double x, double y);

    // Getters
    double getX() const;
    double getY() const;

    // Operator overloads
    double operator-(const Point& other) const;   // distance
    bool operator==(const Point& other) const;    // equality
    bool operator!=(const Point& other) const;    // inequality
    Point operator/(const Point& other) const;    // midpoint

    // Extra credit
    Point operator*(double scalar) const;
    double operator[](char c) const;

    // Friend for <<
    friend ostream& operator<<(ostream& os, const Point& p);
};

#endif