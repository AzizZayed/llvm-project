enum E { A=0, B=1, C=2 };
int foo(E e) {
  switch(e) { case A: return 1; case B: return 2; case C: return 3; }
}
