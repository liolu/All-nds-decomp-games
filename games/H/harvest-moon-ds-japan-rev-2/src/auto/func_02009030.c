#include "m2c.h"
extern void func_02004270(s32, s32, s32 *, s32);
extern s32 func_0201425c(s32);
extern void func_020144b8(u8 *, s32);
extern s32 func_020c0260(s32);
extern void func_020f7cf0(s32, s32, s32, s32);
extern s32 func_0211dbac(void);
extern s32 func_0211db70(void);
extern s32 func_02120610(s32, s32);
extern void func_021223b0(s32, s32, s32, s32);
void func_02009030(u8 *self, s32 a1) {
    s32 sp0[5];
    s32 t;
    if (func_020c0260(0) != 0) {
        return;
    }
    if (*(u8 *) (self + 0x2400) != 0) {
        if (((u32) (*(s32 *) (self + 4) - 0x72) <= 1U) && (func_0211db70() == 0) && (func_0211dbac() == 0)) {
            func_020f7cf0(func_02120610(a1, 1), 0x2B, 0x40, 0x1305);
        }
        if ((*(s32 *) (self + 4) == 0x72) && (*(u16 *) (self + 0x656E) != 0)) {
            func_021223b0(a1, 0x17B, 0, *(u16 *) (self + 0x656E));
        }
        t      = func_0201425c(*(s32 *) (*(s32 *) (self + 8) + 8));
        sp0[0] = 0;
        func_02004270(*(s32 *) (self + 8), t, sp0, 0);
        return;
    }
    func_020144b8(self, a1);
}
