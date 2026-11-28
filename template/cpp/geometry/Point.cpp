#pragma once
#include "../default.hpp"

template <typename T=i64>
class Point {
  public:
  T x, y;

  Point(): x(0), y(0) {}
  Point(T x, T y): x(x), y(y) {}

  friend istream& operator>>(istream &is, Point &P) {
    return is >> P.x >> P.y;
  }

  friend ostream& operator<<(ostream &os, const Point &P) {
    return os << "(" << P.x << ", " << P.y << ")";
  }

  Point<T> operator+(const Point<T> &o) const {
    return Point<T>(x+o.x, y+o.y);
  }
  Point<T> operator-(const Point<T> &o) const {
    return Point<T>(x-o.x, y-o.y);
  }
  Point<T> operator-() const {
    return Point<T>(-x, -y);
  }
  /** 내적 */
  T operator*(const Point<T> &o) const {
    return x*o.x + y*o.y;
  }
  /** 외적 */
  T operator/(const Point<T> &o) const {
    return x*o.y - y*o.x;
  }

  auto operator<=>(const Point<T> &o) const {
    return (x <=> o.x) != 0 ? (x <=> o.x) : (y <=> o.y);
  }
  bool operator==(const Point<T> &o) const {
    return ((*this) <=> o) == 0;
  }
};

using fPoint = Point<f64>;

template<typename T>
bool operator&(const Point<T>& A, const Point<T>& B) {
  return A == B;
}
