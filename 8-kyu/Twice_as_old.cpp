int twice_as_old(int dad, int son) {
  int result = 0;
  while (2 * son != dad) {
    if (2 * son < dad) {
      result += 1;
      dad += 1;
      son += 1;      
    } else {
      result += 1;
      dad -= 1;
      son -= 1;
    }
  }
  return result;
}