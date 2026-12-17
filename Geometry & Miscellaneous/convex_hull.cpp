#include <bits/stdc++.h>
using namespace std;

using ll = long long;


using i128 = __int128_t;

// The Convex Hull is the smallest convex polygon containing all given points.
struct Point {
    ll x, y;
    bool operator<(const Point& p) const {
        return x != p.x ? x < p.x : y < p.y;
    }
    bool operator==(const Point& p) const {
        return x == p.x && y == p.y;
    }
};
i128 cross(Point a, Point b, Point c) {
    return (i128)(b.x - a.x) * (c.y - a.y)
         - (i128)(b.y - a.y) * (c.x - a.x);
}
vector<Point> convexHull(vector<Point> p) {
    sort(p.begin(), p.end());
    p.erase(unique(p.begin(), p.end()), p.end());
    int n = p.size();
    if (n <= 1) return p;
    vector<Point> hull;
    // Lower hull
    for (auto pt : p) {
        while (hull.size() >= 2 &&
               cross(hull[hull.size() - 2], hull.back(), pt) <= 0) {
            hull.pop_back();
        }
        hull.push_back(pt);
    }
    // Upper hull
    int lowerSize = hull.size();
    for (int i = n - 2; i >= 0; i--) {
        while ((int)hull.size() > lowerSize &&
               cross(hull[hull.size() - 2], hull.back(), p[i]) <= 0) {
            hull.pop_back();
        }
        hull.push_back(p[i]);
    }
    hull.pop_back();
    return hull;
}

int main() {
    int n;
    cin >> n;

    vector<Point> p(n);

    for (auto& pt : p)
        cin >> pt.x >> pt.y;

    vector<Point> hull = convexHull(p);

    cout << hull.size() << '\n';

    for (auto pt : hull)
        cout << pt.x << " " << pt.y << '\n';

    return 0;
}