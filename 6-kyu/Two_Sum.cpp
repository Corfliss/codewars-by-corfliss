std::pair<std::size_t, std::size_t> two_sum(const std::vector<int>& numbers, int target) {
  std::pair<std::size_t, std::size_t> result;
  // 0, 1, 2, 3, 4 ,5 ,6 ,7 ,8, 9
  for (size_t i = 0; i < numbers.size() - 1; i++) {
    for (size_t j = i + 1; j < numbers.size(); j++) {
      if (numbers[i] + numbers[j] == target) {
        result = {i, j};
      }
    }
  }
  return result;
}