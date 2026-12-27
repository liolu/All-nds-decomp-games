#include "m2c.h"
extern void func_020025b0(s32, s32, s32 *, s32);
extern s32 func_02013688(s32);
extern void func_02013a64(u8 *, s32);
extern s32 func_020b08d8(s32);
extern void func_020e0b24(s32, s32, s32, s32);
extern s32 func_02109e10(void);
extern s32 func_02109e18(void);
extern s32 func_0210ba84(s32, s32);
extern void func_02113978(s32, s32, s32, s32);
void func_02007eb4(u8 *self, s32 a1) {
    s32 sp0[5];
    s32 t;
    if (func_020b08d8(0) != 0) {
        return;
    }
    if (*(u8 *) (self + 0x2400) != 0) {
        if (((u32) (*(s32 *) (self + 4) - 0x74) <= 1U) && (func_02109e18() == 0) && (func_02109e10() == 0)) {
            func_020e0b24(func_0210ba84(a1, 1), 0x2B, 0x40, 0x1305);
        }
        if ((*(s32 *) (self + 4) == 0x74) && (*(u16 *) (self + 0x656E) != 0)) {
            func_02113978(a1, 0x17B, 0, *(u16 *) (self + 0x656E));
        }
        t      = func_02013688(*(s32 *) (*(s32 *) (self + 8) + 8));
        sp0[0] = 0;
        func_020025b0(*(s32 *) (self + 8), t, sp0, 0);
        return;
    }
    func_02013a64(self, a1);
}
