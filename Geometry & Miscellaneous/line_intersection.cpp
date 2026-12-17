#include <bits/stdc++.h>
using namespace std;

using ll = long long;

// Determine whether two line segments (AB) and (CD) intersect, including endpoint touching and collinear overlap.
using i128 = __int128_t;
struct Point {
    ll x, y;
};
i128 cross(Point a, Point b, Point c) {
    return (i128)(b.x - a.x) * (c.y - a.y)
         - (i128)(b.y - a.y) * (c.x - a.x);
}
bool onSegment(Point a, Point b, Point p) {
    return cross(a, b, p) == 0 &&
           min(a.x, b.x) <= p.x && p.x <= max(a.x, b.x) &&
           min(a.y, b.y) <= p.y && p.y <= max(a.y, b.y);
}
bool segmentsIntersect(Point a, Point b, Point c, Point d) {
    i128 o1 = cross(a, b, c);
    i128 o2 = cross(a, b, d);
    i128 o3 = cross(c, d, a);
    i128 o4 = cross(c, d, b);
    if (o1 == 0 && onSegment(a, b, c)) return true;
    if (o2 == 0 && onSegment(a, b, d)) return true;
    if (o3 == 0 && onSegment(c, d, a)) return true;
    if (o4 == 0 && onSegment(c, d, b)) return true;
    return ((o1 > 0 && o2 < 0) || (o1 < 0 && o2 > 0)) &&
           ((o3 > 0 && o4 < 0) || (o3 < 0 && o4 > 0));
}

int main() {
    Point a = {0, 0};
    Point b = {4, 4};
    Point c = {0, 4};
    Point d = {4, 0};

    cout << (segmentsIntersect(a, b, c, d) ? "YES" : "NO") << '\n';

    return 0;
}