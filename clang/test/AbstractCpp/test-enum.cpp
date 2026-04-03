enum E { A, B };
int foo(E e) {
  switch (e) {
    case A: return 1;
    case B: return 2;
  }
}
int main() { return 0; }
