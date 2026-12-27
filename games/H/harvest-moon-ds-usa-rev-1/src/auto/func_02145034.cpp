/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"
extern "C" {
extern s32 func_02143e7c(void);
extern void func_02143e90(s32);
extern void func_020420e4(s32);
extern void func_02144e3c(s32);
extern void func_021436e0(void *, s32);
extern s32 func_02145bf0(s32, u32, s32);
extern void func_02143ee0(s32);
extern void func_021453c4(void);
extern u32 data_022ca2dc;
extern s32 data_022ca2a8;
extern u8 data_022ca300[];
extern s32 data_022ca2ac;
extern u32 data_022ca2b4[];
extern s32 data_022ca2a4;
extern s32 data_022ca2d8;
s32 func_02145034(u32 flags) {
    s32 irq = func_02143e7c();
    if (data_022ca2dc == 0) {
        func_02143e90(irq);
        return 1;
    }
    if (data_022ca2a8 >= 8) {
        if (!(flags & 1)) {
            func_02143e90(irq);
            return 0;
        }
        do {
            func_02144e3c(1);
        } while (data_022ca2a8 >= 8);
    }
    func_021436e0(data_022ca300, 0x1800);
    if (func_02145bf0(7, data_022ca2dc, 0) < 0) {
        if (!(flags & 1)) {
            func_02143e90(irq);
            return 0;
        }
        while (func_02145bf0(7, data_022ca2dc, 0) < 0) {
            func_02143e90(irq);
            func_02143ee0(0x64);
            irq = func_02143e7c();
        }
    }
    if (flags & 2) {
        func_021453c4();
    }
    data_022ca2b4[data_022ca2ac] = data_022ca2dc;
    data_022ca2ac++;
    if (data_022ca2ac > 8) {
        data_022ca2ac = 0;
    }
    data_022ca2dc = 0;
    data_022ca2d8 = 0;
    data_022ca2a8++;
    data_022ca2a4++;
    func_02143e90(irq);
    return 1;
}
}
