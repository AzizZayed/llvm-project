// AbstractC++ match statement — pattern matching with guard clauses.

#include <stdio.h>

sumtype Expr {
  Num { int val; },
  Div { int a, b; },
  Neg { int val; },
};

// Safe evaluator: Div by zero returns 0, negative Neg returns abs value.
int eval(Expr e) {
  match (e) {
    Div { a, b } if b != 0 => return a / b;
    Div { a, b } if b >= 5 => return 0;
    Div { a, b }            => return 0;  // catch-all for div-by-zero and small divisors
    Num { val }            => return val;
    Neg { val } if val < 0 => return -val;
    Neg { val }            => return val;
  }
}

int main() {
  Expr n    = {Num, {.Num = {42}}};
  Expr d1   = {Div, {.Div = {10, 3}}};
  Expr d2   = {Div, {.Div = {10, 0}}};
  Expr neg1 = {Neg, {.Neg = {-7}}};
  Expr neg2 = {Neg, {.Neg = {5}}};

  printf("Num(42)        = %d\n", eval(n));
  printf("Div(10, 3)     = %d\n", eval(d1));
  printf("Div(10, 0)     = %d  (safe: div-by-zero => 0)\n", eval(d2));
  printf("Neg(-7)        = %d  (abs value)\n", eval(neg1));
  printf("Neg(5)         = %d  (already positive)\n", eval(neg2));

  return 0;
}
// Expected output:
// Num(42)        = 42
// Div(10, 3)     = 3
// Div(10, 0)     = 0  (safe: div-by-zero => 0)
// Neg(-7)        = 7  (abs value)
// Neg(5)         = 5  (already positive)
