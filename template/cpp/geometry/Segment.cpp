#pragma once
#include "../default.hpp"
#include "./Point.cpp"
#include "./Line.cpp"
#include "../util/sign.cpp"

template <typename T=i64>
class Segment {
  public:
  Point<T> A, B, V;
  Line<T> L;

  Segment() {}
  Segment(Point<T> A, Point<T> B): A(A), B(B), V(B-A), L(A,B) {}
  
  friend ostream& operator<<(ostream &os, const Segment<T> &S) {
    return os << "Segment(" << S.A << "," << S.B << ")";
  }
  
  Point<T> at(T t) {
    return A + V * t;
  }

  bool operator==(const Segment<T> &o) const {
    return (A == o.A && B == o.B) || (A == o.B && B == o.A);
  }
};

// &는 Segment의 양 끝 포함, &&는 제외.

template<typename T>
bool operator&(const Segment<T>& S, const Point<T>& P) {
  return (S.L & P) && ((P - S.A) * (P - S.B)) <= 0;
}
template<typename T>
bool operator&&(const Segment<T>& S, const Point<T>& P) {
  return (S.L & P) && ((P - S.A) * (P - S.B)) < 0;
}
template<typename T>
bool operator&(const Point<T>& P, const Segment<T>& S) {
  return S & P;
}
template<typename T>
bool operator&&(const Point<T>& P, const Segment<T>& S) {
  return S && P;
}
template<typename T>
bool operator&(const Line<T>& L, const Segment<T>& S) {
  T c1 = sign((S.A - L.A) / L.V);
  T c2 = sign((S.B - L.A) / L.V);
  
  return c1 * c2 <= 0;
}
template<typename T>
bool operator&&(const Line<T>& L, const Segment<T>& S) {
  T c1 = sign((S.A - L.A) / L.V);
  T c2 = sign((S.B - L.A) / L.V);

  return c1 * c2 < 0 || (c1 == 0 && c2 == 0);
}
template<typename T>
bool operator&(const Segment<T>& S, const Line<T>& L) {
  return L & S;
}
template<typename T>
bool operator&&(const Segment<T>& S, const Line<T>& L) {
  return L && S;
}
template<typename T>
bool operator&(const Segment<T>& S1, const Segment<T>& S2) {
  T c1 = sign((S2.A - S1.A) / S1.V);
  T c2 = sign((S2.B - S1.A) / S1.V);
  T c3 = sign((S1.A - S2.A) / S2.V);
  T c4 = sign((S1.B - S2.A) / S2.V);

  if (c1 * c2 < 0 && c3 * c4 < 0)
    return true;

  return (c1 == 0 && S1 & S2.A)
    || (c2 == 0 && S1 & S2.B)
    || (c3 == 0 && S2 & S1.A)
    || (c4 == 0 && S2 & S1.B);
}
template<typename T>
bool operator&&(const Segment<T>& S1, const Segment<T>& S2) {
  T c1 = sign((S2.A - S1.A) / S1.V);
  T c2 = sign((S2.B - S1.A) / S1.V);
  T c3 = sign((S1.A - S2.A) / S2.V);
  T c4 = sign((S1.B - S2.A) / S2.V);

  if (c1 == 0 && c2 == 0) {
    T a = (S2.A - S1.A) * S1.V;
    T b = (S2.B - S1.A) * S1.V;
    return max(min(a, b), T(0)) < min(max(a, b), S1.V * S1.V);
  }

  return c1 * c2 < 0 && c3 * c4 < 0;
}
