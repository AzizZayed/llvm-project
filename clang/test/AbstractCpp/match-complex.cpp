#include <stdio.h>
sumtype Tree {
  Leaf { int val; },
  Node { int left, right; },
};
int count(Tree t) {
  match (t) {
    Leaf { val } => return 1;
    Node { left, right } if left == right => return 2;
    Node { left, right } => return 3;
  }
}
int main() {
  Tree l = {Leaf, {.Leaf = {10}}};
  Tree n1 = {Node, {.Node = {5, 5}}};
  Tree n2 = {Node, {.Node = {5, 8}}};
  if (count(l) != 1) return 1;
  if (count(n1) != 2) return 2;
  if (count(n2) != 3) return 3;
  printf("Complex test passed.\n");
  return 0;
}
