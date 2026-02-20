#include <assert.h>
#include <math.h>

#include "add.h"

void test_add_int_general() {
  int a = 10;
  int b = 32;

  int res = add_int(a, b);

  assert(res == 42);
}

void test_add_double_general() {
  double a = 0.1;
  double b = 0.2;

  double res = add_double(a, b);

  double eps = 10E-7;
  assert(fabs(res - 0.3) < eps);
  //   assert(res == 0.3);
}

int main() {
  test_add_int_general();
  test_add_double_general();
}
