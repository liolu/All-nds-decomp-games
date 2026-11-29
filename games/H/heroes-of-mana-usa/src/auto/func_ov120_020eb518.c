#include "m2c.h"
extern u32 data_ov120_020f46bc[];

void func_ov120_020eca90(s32, s32, s32, s32, s32, s32);
void func_ov120_020ec714(s32, s32, s32, s32, s32, s32);
void func_ov120_020eb1ec(void);

void func_ov120_020eb518(void) {
    data_ov120_020f46bc[0xa14 / 4] &= ~0x800000;
    data_ov120_020f46bc[1] = 1;
    func_ov120_020eca90(2, 8, 0x1c, 6, 0, 1);
    func_ov120_020ec714(2, 8, 0x3d, 0, 1, 0);
    for (;;) {
        func_ov120_020eb1ec();
    }
}
