// AbstractC++ match statement — basic pattern matching without guards.

#include <stdio.h>

sumtype Instr {
  Add   { int a, b; },
  Load  { int addr; },
  Store { int addr, val; },
};

int eval(Instr instr, int mem[1024]) {
  match (instr) {
    Add   { a, b }      => return a + b;
    Load  { addr }      => return mem[addr];
    Store { addr, val } => return mem[addr] = val;
  }
}

int main() {
  int mem[1024] = {};

  Instr add   = {Add,   {.Add   = {3, 4}}};
  Instr store = {Store, {.Store = {7, 99}}};
  Instr load  = {Load,  {.Load  = {7}}};

  printf("Add(3, 4)      = %d\n", eval(add, mem));
  printf("Store(7, 99)   = %d\n", eval(store, mem));
  printf("Load(7)        = %d\n", eval(load, mem));

  return 0;
}
// Expected output:
// Add(3, 4)      = 7
// Store(7, 99)   = 99
// Load(7)        = 99
