#include "m2c.h"
struct S {
    s32 a;
    u8 b[0x2C];
};
struct T {
    u8 b[0x30];
};
extern "C" {
extern void func_020144fc(void *);
extern void func_0212f2ac(void *, s32, s32, void *, s32);
extern u8 data_022be514[];
void func_0200a8c8(u8 *o) {
    func_020144fc(o);
    func_0212f2ac(data_022be514, 0, 0, o + 0x2C00 + 0x27C, 0);
    func_0212f2ac(data_022be514, 0, 0, o + 0x2C00 + 0x2AC, 0);
    for (s32 i = 0; i < *(u16 *) (o + 0x23BA); i++) {
        func_0212f2ac(data_022be514, 0, 0, ((S *) (o + 0x2C00 + 0x1B8))[i].b, 0);
    }
    for (s32 i = 0; i < 9; i++) {
        func_0212f2ac(data_022be514, 0, 0, ((S *) (o + 0x2400 + 0x1C))[i].b, 0);
    }
    for (s32 i = 0; i < 0x15; i++) {
        func_0212f2ac(data_022be514, 0, 0, ((S *) (o + 0x2400 + 0x1CC))[i * 2].b, 0);
        func_0212f2ac(data_022be514, 0, 0, ((S *) (o + 0x2400 + 0x1FC))[i * 2].b, 0);
    }
    func_0212f2ac(data_022be514, 0, 0, o + 0x2000 + 0x3D4, 0);
}
}
