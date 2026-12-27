#include "m2c.h"
typedef struct {
    u32 a : 5;
    u32 b : 1;
    u32 c : 26;
} BF;
void func_0212f160(BF);
void func_0212f12c(u32 a, u32 c, u32 b) {
    BF bf;
    bf.a = a;
    bf.b = b;
    bf.c = c;
    func_0212f160(bf);
}
