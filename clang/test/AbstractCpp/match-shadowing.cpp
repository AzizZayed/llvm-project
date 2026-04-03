#include <stdio.h>
sumtype S { A { int x; }, B { int x; } };
int foo(S s) {
  int x = 42;
  match (s) {
    A { x } => return x;
    B { x } => return x + 1;
  }
}
int main() {
  S a = {A, {.A = {10}}};
  S b = {B, {.B = {20}}};
  printf("A: %d\n", foo(a));
  printf("B: %d\n", foo(b));
  return 0;
}
