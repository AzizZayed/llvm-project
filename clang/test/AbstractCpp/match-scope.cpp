#include <stdio.h>

sumtype Foo { Bar { int x; }, Baz { int x; } };

int main() {
  Foo f = {Bar, {.Bar = {10}}};
  match (f) {
    Bar { x } => {
      int y = x + 1;
      printf("Bar %d\n", y);
    }
    Baz { x } => {
      int y = x + 2;
      printf("Baz %d\n", y);
    }
  }
  return 0;
}
