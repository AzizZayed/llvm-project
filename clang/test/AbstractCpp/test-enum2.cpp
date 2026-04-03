enum E { A, B };
int foo(E e) {
  switch (e) {
    case A: return 1; break;
    case B: return 2; break;
  }
}
int main() { return 0; }
