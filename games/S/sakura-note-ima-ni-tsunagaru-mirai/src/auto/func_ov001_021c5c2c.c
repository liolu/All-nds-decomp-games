/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

void func_ov001_021c2b7c();
s32 func_ov001_021c51d0();

void func_ov001_021c5c2c(void *arg0, s32 arg1, s32 arg2) {
    s32 sp0[2];
    s32 r6;
    s32 r1;
    s32 r2;

    func_ov001_021c2b7c(*(s32 *) ((u8 *) arg0 + 0x764), sp0);
    if (func_ov001_021c51d0(arg0) == 1) {
        r6 = *(s32 *) ((u8 *) arg0 + 0x820);
    } else {
        r6 = 0;
    }
    if (func_ov001_021c51d0(arg0) == 1) {
        r1 = *(s32 *) ((u8 *) arg0 + 0x828);
    } else {
        r1 = *(s32 *) ((u8 *) arg0 + 0x32C);
    }
    if (arg1 & 4) {
        r2 = *(s32 *) ((u8 *) arg0 + 0x1A8);
        if (r2 + r6 >= arg2) {
            r2 -= arg2;
        }
        *(s32 *) ((u8 *) arg0 + 0x1A8) = r2;
    }
    if (!(arg1 & 8)) {
        return;
    }
    r2 = *(s32 *) ((u8 *) arg0 + 0x1A8);
    if (r2 + (r6 + (r1 << 0xC)) <= (sp0[0] << 0xC) - arg2) {
        r2 += arg2;
    }
    *(s32 *) ((u8 *) arg0 + 0x1A8) = r2;
}
