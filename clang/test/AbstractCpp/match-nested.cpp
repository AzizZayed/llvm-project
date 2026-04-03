#include <stdio.h>
sumtype Val { I { int i; }, F { float f; } };
sumtype Op { Add { Val a, b; }, Sub { Val a, b; } };

int eval(Op o) {
  match (o) {
    Add { a, b } => {
      match (a) {
        I { i } => return i;
        F { f } => return 0;
      }
    }
    Sub { a, b } => {
      match (b) {
        I { i } => return -i;
        F { f } => return -1;
      }
    }
  }
}

int main() {
  Val v1 = {I, {.I = {10}}};
  Val v2 = {F, {.F = {3.14f}}};
  Op op1 = {Add, {.Add = {v1, v2}}};
  Op op2 = {Sub, {.Sub = {v2, v1}}};
  
  if (eval(op1) != 10) return 1;
  if (eval(op2) != -10) return 2;
  
  printf("Nested match passed.\n");
  return 0;
}
