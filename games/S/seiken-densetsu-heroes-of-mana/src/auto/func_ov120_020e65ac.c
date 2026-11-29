#include "m2c.h"
extern u32 data_ov120_020ef63c[];

void func_ov120_020e7b04(s32, s32, s32, s32, s32, s32);
void func_ov120_020e7788(s32, s32, s32, s32, s32, s32);
void func_ov120_020e6280(void);

void func_ov120_020e65ac(void) {
    data_ov120_020ef63c[0xa14 / 4] &= ~0x800000;
    data_ov120_020ef63c[1] = 1;
    func_ov120_020e7b04(2, 8, 0x1c, 6, 0, 1);
    func_ov120_020e7788(2, 8, 0x3d, 0, 1, 0);
    for (;;) {
        func_ov120_020e6280();
    }
}
