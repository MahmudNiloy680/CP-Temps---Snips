#include <bits/stdc++.h>
using namespace std;

using ld = long double;

const ld EPS = 1e-9;
struct Point {
    ld x, y;
    Point operator+(const Point& p) const {
        return {x + p.x, y + p.y};
    }
    Point operator-(const Point& p) const {
        return {x - p.x, y - p.y};
    }
    Point operator*(ld k) const {
        return {x * k, y * k};
    }
};
ld dot(Point a, Point b) {
    // Dot product
    return a.x * b.x + a.y * b.y;
}
ld cross(Point a, Point b) {
    // Cross product (2D scalar)
    return a.x * b.y - a.y * b.x;
}
ld dist2(Point a, Point b) {
    // Squared distance
    ld dx = a.x - b.x;
    ld dy = a.y - b.y;
    return dx * dx + dy * dy;
}
ld dist(Point a, Point b) {
    // Euclidean distance
    return sqrtl(dist2(a, b));
}
// Orientation of three points
// Returns: 1 = counterclockwise, -1 = clockwise, 0 = collinear
int orientation(Point a, Point b, Point c) {
    ld val = cross(b - a, c - a);
    if (val > EPS) return 1;
    if (val < -EPS) return -1;
    return 0;
}

int main() {
    Point a = {0, 0};
    Point b = {4, 0};
    Point c = {2, 3};

    cout << "Distance: " << dist(a, b) << '\n';
    cout << "Orientation: " << orientation(a, b, c) << '\n';

    return 0;
}