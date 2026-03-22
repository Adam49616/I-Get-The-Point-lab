#include "Point.h"
#include <cmath>

// Constructor
Point::Point(double x, double y) {
    this->x = x;
    this->y = y;
}

// Getters
double Point::getX() const { return x; }
double Point::getY() const { return y; }

// Distance
double Point::operator-(const Point& other) const {
    return sqrt(pow(other.x - x, 2) + pow(other.y - y, 2));
}

// Equality
bool Point::operator==(const Point& other) const {
    return (x == other.x && y == other.y);
}

// Inequality
bool Point::operator!=(const Point& other) const {
    return !(*this == other);
}

// Midpoint
Point Point::operator/(const Point& other) const {
    return Point((x + other.x) / 2, (y + other.y) / 2);
}

// Multiply
Point Point::operator*(double scalar) const {
    return Point(x * scalar, y * scalar);
}

// Indexing
double Point::operator[](char c) const {
    if (c == 'x') return x;
    if (c == 'y') return y;
    throw invalid_argument("Use 'x' or 'y'");
}

// Output
ostream& operator<<(ostream& os, const Point& p) {
    os << "(" << p.x << ", " << p.y << ")";
    return os;
}