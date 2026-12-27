#include "m2c.h"
typedef struct {
    u32 d[3];
} O;
typedef struct {
    u16 a;
    u8 i;
    u8 b;
} K;
void func_020ab188(O *);
void func_02019ba8(O *);
s32 func_02019dd4(O *, K *, s32);
s32 func_020ab1c8(O *);
void func_020dbe18(u8 *self) {
    O o;
    K k;
    u8 i;
    s32 found;
    func_020ab188(&o);
    found = 1;
    k.a   = 1;
    k.b   = 1;
    for (i = 0; i < 9; i++) {
        k.i = i;
        if (func_02019dd4(&o, &k, 0) != func_020ab1c8(&o) + 1) {
            found = i;
        }
    }
    if ((u8) (self[1] = found) > 6) {
        self[1] = 6;
    }
    func_02019ba8(&o);
}
