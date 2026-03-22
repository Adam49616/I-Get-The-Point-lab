#pragma once
#ifndef POINT_H
#define POINT_H

#include <iostream>
using namespace std;

class Point {
private:
    double x;
    double y;

public:
    // Constructors
    Point(double x = 0.0, double y = 0.0); // defaultable constructor

    // Getters
    double getX() const;
    double getY() const;

    // Named distance (used by tests)
    double distanceTo(const Point& other) const;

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
}; // <- important semicolon

#endif