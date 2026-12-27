#include "m2c.h"
typedef struct {
    u32 d[3];
} O;
typedef struct {
    u16 a;
    u8 i;
    u8 b;
} K;
void func_020c3b6c(O *);
void func_0201f688(O *);
s32 func_0201f814(O *, K *, s32);
s32 func_020c3bac(O *);
void func_020f4874(u8 *self) {
    O o;
    K k;
    u8 i;
    s32 found;
    func_020c3b6c(&o);
    found = 1;
    k.a   = 1;
    k.b   = 1;
    for (i = 0; i < 9; i++) {
        k.i = i;
        if (func_0201f814(&o, &k, 0) != func_020c3bac(&o) + 1) {
            found = i;
        }
    }
    if ((u8) (self[1] = found) > 6) {
        self[1] = 6;
    }
    func_0201f688(&o);
}
