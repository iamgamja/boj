#pragma once
#include "../default.hpp"
#include "./Point.cpp"

class Line {
  public:
  Point A, V;

  Line() {}
  Line(Point A, Point B): A(A), V(B-A) {}
  
  bool include(const Point P) const {
    return (P-A) / V == 0;
  }

  bool operator==(const Line &o) const {
    return o.include(A) && V / o.V == 0;
  }
};
