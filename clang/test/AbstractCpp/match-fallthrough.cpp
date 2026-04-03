#include <stdio.h>
sumtype S { A { int x; }, B {} };
void test(S s) {
  match (s) {
    A { x } if x > 5 => printf("x > 5\n");
    A { x } => printf("x <= 5\n");
    B {} => printf("B\n");
  }
}
int main() {
  S s1 = {A, {.A = {10}}};
  test(s1);
  return 0;
}
