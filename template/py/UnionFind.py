class UnionFind:
  def __init__(self, N):
    self.N = N
    self.p = [i for i in range(N)]
    self.s = [1 for _ in range(N)]

  def union(self, a, b):
    a = self.find(a)
    b = self.find(b)
    if a == b: return

    if self.s[a] > self.s[b]: a, b = b, a

    self.p[a] = b
    self.s[b] += self.s[a]

  def find(self, a):
    if self.p[a] == a: return a

    self.p[a] = self.find(self.p[a])
    return self.p[a]
