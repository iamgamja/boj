#include "template/cpp/default.hpp"

template <typename T> istream& operator>>(istream& in, vector<T>& v) { for (auto& x : v) in >> x; return in; }
template <typename T> ostream& operator<<(ostream& out, const vector<T>& v) { for (i32 i=0; i < v.size(); i++) { if (i) out << ' '; out << v[i]; } return out; }

i32 main() {
  cin.tie(0)->sync_with_stdio(0);

  // code
}
