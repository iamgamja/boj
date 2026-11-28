#pragma once
#include "../default.hpp"
#include "./Point.cpp"

class Line {
  public:
  Point A, V;

  Line() {}
  Line(Point A, Point B): A(A), V(B-A) {}
  
  friend ostream& operator<<(ostream &os, const Line &l) {
    return os << "Line(" << l.A << ", " << (l.A+l.V) << ")";
  }

  bool include(const Point P) const {
    return (P-A) / V == 0;
  }

  bool operator==(const Line &o) const {
    return o.include(A) && V / o.V == 0;
  }
};
