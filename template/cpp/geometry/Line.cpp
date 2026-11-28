#pragma once
#include "../default.hpp"
#include "./Point.cpp"

template <typename T=i64>
class Line {
  public:
  Point<T> A, B, V;

  Line() {}
  Line(Point<T> A, Point<T> B): A(A), B(B), V(B-A) {}
  
  friend ostream& operator<<(ostream &os, const Line<T> &L) {
    return os << "Line(" << L.A << "," << L.B << ")";
  }

  bool operator==(const Line<T> &o) const {
    return (A-o.A) / V == 0 && V / o.V == 0;
  }
};

template<typename T>
bool operator&(const Line<T>& L, const Point<T>& P) {
  return (P - L.A) / L.V == 0;
}
template<typename T>
bool operator&(const Point<T>& P, const Line<T>& L) {
  return L & P;
}
template<typename T>
bool operator&(const Line<T>& L1, const Line<T>& L2) {
  return L1 == L2 || L1.V / L2.V != 0;
}
