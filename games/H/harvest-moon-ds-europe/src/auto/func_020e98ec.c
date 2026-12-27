#include "m2c.h"
typedef struct {
    u32 d[3];
} O;
typedef struct {
    u16 a;
    u8 i;
    u8 b;
} K;
void func_020b8c90(O *);
void func_020202d4(O *);
s32 func_02020460(O *, K *, s32);
s32 func_020b8cd0(O *);
void func_020e98ec(u8 *self) {
    O o;
    K k;
    u8 i;
    s32 found;
    func_020b8c90(&o);
    found = 1;
    k.a   = 1;
    k.b   = 1;
    for (i = 0; i < 9; i++) {
        k.i = i;
        if (func_02020460(&o, &k, 0) != func_020b8cd0(&o) + 1) {
            found = i;
        }
    }
    if ((u8) (self[1] = found) > 6) {
        self[1] = 6;
    }
    func_020202d4(&o);
}
