/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_02215b68();
void func_ov001_02203fc4();
void func_ov001_0220e9c8();
s32 func_ov001_02215a78();
s32 func_ov001_02215aa8();
void func_ov001_0220ea14();
extern M2C_UNK data_ov001_02219562;
extern s8 data_ov001_0221d8ec;
void func_ov001_0220e6c4(void) {
    M2C_UNK *var_r5;
    unsigned int var_r4;
    var_r5 = &data_ov001_02219562;
    var_r4 = 0;
loop_1:
    if (func_ov001_02215b68((s32) var_r5) != 0) {
        func_ov001_02203fc4(1);
        data_ov001_0221d8ec = var_r4;
        func_ov001_0220e9c8();
        return;
    }

    var_r4 = var_r4 + 1;
    var_r5 = (M2C_UNK *) (((s8 *) var_r5) + 8);
    if (((u32) var_r4) >= 7U) {
        if (func_ov001_02215a78(1) != 0) {
            func_ov001_02203fc4(1);
            return;
        }
        if (func_ov001_02215a78(2) != 0) {
            func_ov001_02203fc4(0);
            return;
        }
        if (func_ov001_02215aa8(0x40) != 0) {
            func_ov001_0220ea14(1);
            return;
        }
        if (func_ov001_02215aa8(0x80) != 0) {
            func_ov001_0220ea14(3);
            return;
        }
        if (func_ov001_02215aa8(0x20) != 0) {
            func_ov001_0220ea14(0);
            return;
        }
        if (func_ov001_02215aa8(0x10) != 0) {
            func_ov001_0220ea14(2);
        }
        return;
    }
    goto loop_1;
}
