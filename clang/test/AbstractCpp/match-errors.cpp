// AbstractC++ match statement — error cases.

sumtype Shape {
  Circle { int r; },
  Rect   { int w, h; },
  Tri    { int base, height; },
};

// #define TEST_EXHAUSTIVE
// #define TEST_UNKNOWN_VARIANT
// #define TEST_WRONG_BINDINGS
// #define TEST_NOT_SUMTYPE

// -----------------------------------------------------------------
// Error 1: match is not exhaustive (Rect and Tri are missing).
// -----------------------------------------------------------------
#ifdef TEST_EXHAUSTIVE
int area1(Shape s) {
  match (s) {
    Circle { r } => return 3 * r * r;  // missing Rect and Tri
  }
}
#endif

// -----------------------------------------------------------------
// Error 2: unknown variant name.
// -----------------------------------------------------------------
#ifdef TEST_UNKNOWN_VARIANT
int area2(Shape s) {
  match (s) {
    Circle  { r }       => return 3 * r * r;
    Square  { side }    => return side * side;  // 'Square' does not exist
    Tri     { b, h }    => return b * h / 2;
  }
}
#endif

// -----------------------------------------------------------------
// Error 3: wrong number of bindings for a variant.
// -----------------------------------------------------------------
#ifdef TEST_WRONG_BINDINGS
int area3(Shape s) {
  match (s) {
    Circle { r }        => return 3 * r * r;
    Rect   { w }        => return w;           // Rect has 2 fields, not 1
    Tri    { b, h }     => return b * h / 2;
  }
}
#endif

// -----------------------------------------------------------------
// Error 4: scrutinee is not a sumtype.
// -----------------------------------------------------------------
#ifdef TEST_NOT_SUMTYPE
int notASumtype(int x) {
  match (x) {
    Circle { r } => return r;
  }
}
#endif
