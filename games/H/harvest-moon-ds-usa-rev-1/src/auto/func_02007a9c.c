#include "m2c.h"
extern void func_020022c0(s32, s32, s32 *, s32);
extern s32 func_02017928(s32);
extern void func_02017d04(u8 *, s32);
extern s32 func_020c8c8c(s32);
extern void func_020f96ac(s32, s32, s32, s32);
extern s32 func_02122060(void);
extern s32 func_021220b8(void);
extern s32 func_02123bd4(s32, s32);
extern void func_0212a670(s32, s32, s32, s32);
void func_02007a9c(u8 *self, s32 a1) {
    s32 sp0[5];
    s32 t;
    if (func_020c8c8c(0) != 0) {
        return;
    }
    if (*(u8 *) (self + 0x2400) != 0) {
        if (((u32) (*(s32 *) (self + 4) - 0x72) <= 1U) && (func_021220b8() == 0) && (func_02122060() == 0)) {
            func_020f96ac(func_02123bd4(a1, 1), 0x2B, 0x40, 0x1305);
        }
        if ((*(s32 *) (self + 4) == 0x72) && (*(u16 *) (self + 0x656E) != 0)) {
            func_0212a670(a1, 0x17B, 0, *(u16 *) (self + 0x656E));
        }
        t      = func_02017928(*(s32 *) (*(s32 *) (self + 8) + 8));
        sp0[0] = 0;
        func_020022c0(*(s32 *) (self + 8), t, sp0, 0);
        return;
    }
    func_02017d04(self, a1);
}
