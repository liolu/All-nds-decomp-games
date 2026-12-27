#include "m2c.h"
typedef struct {
    u8 p[0xa4];
    u16 a;
    u8 q[0x16];
    u16 b;
} G;
extern G data_022cc338;
extern u8 data_022cc3c8[];
extern u8 data_022cc3e0[];
s32 func_02118ac4(void *, s32);
void func_02119cc4(s32, s32, u16, s32);
void func_02119ce8(s32, s32, s32, u16, s32);
void func_0211b9a8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 r;
    u16 id;
    if (arg3 != 0) {
        r = func_02118ac4(data_022cc3c8, 2);
    } else {
        r = func_02118ac4(data_022cc3e0, 2);
    }
    if (arg3 != 0) {
        id = ++data_022cc338.a;
    } else {
        id = ++data_022cc338.b;
    }
    func_02119ce8(arg0, arg1, r, id, arg3);
    func_02119cc4(arg0, r, id, arg2);
}
