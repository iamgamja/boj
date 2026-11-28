#pragma once
#include <bits/stdc++.h>
using namespace std;

using i32 = int;
using i64 = long long;
using i128 = __int128;
using f32 = float;
using f64 = double;

using VI = vector<i32>;
using VVI = vector<VI>;

template <typename T> istream& operator>>(istream& in, vector<T>& v) { for (auto& x : v) in >> x; return in; }
template <typename T> ostream& operator<<(ostream& out, const vector<T>& v) { for (i32 i=0; i < v.size(); i++) { if (i) out << ' '; out << v[i]; } return out; }
