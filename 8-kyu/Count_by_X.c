void count_by(unsigned x, unsigned n, unsigned result[n]) {
  for (int i = 0; i < n; i++) {
    result[i] = x + i * x; 
  }
}