#include <stdbool.h>
#include <stddef.h>

bool plural(const size_t value) {
  return value > 1 || value == 0 ? true : false;
}