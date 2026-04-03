enum Tag { A, B, C };
struct Data { int x; };
struct Wrapper { Tag tag; Data data; };

int foo(Wrapper w) {
  switch (w.tag) {
    case A: { return 1; break; }
    case B: { return 2; break; }
    case C: { return 3; break; }
  }
}
