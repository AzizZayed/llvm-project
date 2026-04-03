# AbstractC++: Adding Sumtypes and Robust Pattern Matching to C++

I am building an extension to C++ called AbstractC++ here in clang to add sumtypes and pattern matching to C++.
Here is an example:

```
sumtype Instr {
  Add   { int a, b; },
  Load  { int addr; },
  Store { int addr, val; },
};
int eval(Instr instr, int mem[1024]) {
  match (instr) {
    Add   { a, b }       => return a + b; // body of match is a statement
    Load  { addr }       => return mem[addr];
    Store { addr, val }  => return mem[addr] = val;
  }
}
```

Take a look at the past 3 commits where I implemented AbstractC++ in clang.
The end goal is to desugar to regular C++ code, not to go all the way down to LLVM IR.
Here is the desugaring of the above program:

```
enum InstrTag { Add=0, Load=1, Store=2 };
struct Add {int a, b; };
struct Load { int addr; };
struct Store { int addr, val; };
union InstrData {
  Add add;
  Load load;
  Store store;
};
struct Instr {
  InstrTag tag;
  InstrData data;
};
int eval(Instr inst, int mem[1024]) {
  switch (inst.tag) {
    case Add:
      return inst.data.add.a + inst.data.add.b;
    case Load:
      return mem[inst.data.load.addr];
    case Store:
      return mem[inst.data.store.addr] = inst.data.store.val;
  }
}
```

## Features

- Sumtypes (aka tagged unions, algebraic data types)
- Pattern matching on sumtypes
- Exhaustiveness checking for pattern matching
- Support for pattern guards (e.g. `Add { a, b } if a > 0 => ...`)
  - Exhaustiveness checking is implemented even for patterns with guards
