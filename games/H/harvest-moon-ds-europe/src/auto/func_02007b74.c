#include "m2c.h"
extern void func_02002380(s32, s32, s32 *, s32);
extern s32 func_0201851c(s32);
extern void func_020188f8(u8 *, s32);
extern s32 func_020bddb0(s32);
extern void func_020ee724(s32, s32, s32, s32);
extern s32 func_021170a8(void);
extern s32 func_02117100(void);
extern s32 func_02118bdc(s32, s32);
extern void func_0211f640(s32, s32, s32, s32);
void func_02007b74(u8 *self, s32 a1) {
    s32 sp0[5];
    s32 t;
    if (func_020bddb0(0) != 0) {
        return;
    }
    if (*(u8 *) (self + 0x2400) != 0) {
        if (((u32) (*(s32 *) (self + 4) - 0x72) <= 1U) && (func_02117100() == 0) && (func_021170a8() == 0)) {
            func_020ee724(func_02118bdc(a1, 1), 0x2B, 0x40, 0x1305);
        }
        if ((*(s32 *) (self + 4) == 0x72) && (*(u16 *) (self + 0x656E) != 0)) {
            func_0211f640(a1, 0x17B, 0, *(u16 *) (self + 0x656E));
        }
        t      = func_0201851c(*(s32 *) (*(s32 *) (self + 8) + 8));
        sp0[0] = 0;
        func_02002380(*(s32 *) (self + 8), t, sp0, 0);
        return;
    }
    func_020188f8(self, a1);
}
