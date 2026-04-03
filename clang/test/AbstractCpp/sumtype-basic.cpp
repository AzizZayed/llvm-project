// AbstractC++ sumtype basic test.

#include <stdio.h>

sumtype Color {
  Red   {},
  Green {},
  Blue  {},
};

sumtype Point {
  D2 { int x, y; },
  D3 { int x, y, z; },
};

const char *colorName(Color c) {
  match (c) {
    Red   {} => return "red";
    Green {} => return "green";
    Blue  {} => return "blue";
  }
}

int pointSum(Point p) {
  match (p) {
    D2 { x, y }    => return x + y;
    D3 { x, y, z } => return x + y + z;
  }
}

int main() {
  Color r = {Red, {}};
  Color g = {Green, {}};
  Color b = {Blue, {}};

  printf("Red   -> %s\n", colorName(r));
  printf("Green -> %s\n", colorName(g));
  printf("Blue  -> %s\n", colorName(b));

  Point p2 = {D2, {.D2 = {3, 4}}};
  Point p3 = {D3, {.D3 = {1, 2, 3}}};

  printf("D2(3,4)    sum = %d\n", pointSum(p2));
  printf("D3(1,2,3)  sum = %d\n", pointSum(p3));

  return 0;
}
// Expected output:
// Red   -> red
// Green -> green
// Blue  -> blue
// D2(3,4)    sum = 7
// D3(1,2,3)  sum = 6
