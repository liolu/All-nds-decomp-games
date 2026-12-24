/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_02215b68();
void func_ov001_02203fc4();
void func_ov001_022045e0();
s32 func_ov001_02215a78();
s32 func_ov001_02215aa8();
void func_ov001_0220859c();
extern M2C_UNK data_ov001_022192c2;
extern M2C_UNK data_ov001_022192da;
extern M2C_UNK data_ov001_022192dc;
extern M2C_UNK data_ov001_022192de;
extern M2C_UNK data_ov001_022192e0;
extern u8 data_ov001_0221d888;

void func_ov001_02208380(void) {
    M2C_UNK *var_r5;
    s32 temp_r3;
    s32 var_r4;

    var_r5 = &data_ov001_022192c2;
    var_r4 = 0;
loop_1:
    if (func_ov001_02215b68(var_r5) != 0) {
        func_ov001_02203fc4(1);
        data_ov001_0221d888 = var_r4;
        temp_r3             = data_ov001_0221d888 * 8;
        func_ov001_022045e0(
            (s32) * (u16 *) ((s8 *) &data_ov001_022192da + temp_r3), (s32) * (u16 *) ((s8 *) &data_ov001_022192de + temp_r3),
            (s32) * (u16 *) ((s8 *) &data_ov001_022192dc + temp_r3), (s32) * (u16 *) ((s8 *) &data_ov001_022192e0 + temp_r3));
        return;
    }
    var_r4 += 1;
    var_r5 = (M2C_UNK *) ((s8 *) var_r5 + 8);
    if ((u32) var_r4 >= 3U) {
        if (func_ov001_02215a78(1) != 0) {
            func_ov001_02203fc4(1);
            return;
        }
        if (func_ov001_02215a78(2) != 0) {
            func_ov001_02203fc4(0);
            return;
        }
        if (func_ov001_02215aa8(0x40) != 0) {
            func_ov001_0220859c(1);
            return;
        }
        if (func_ov001_02215aa8(0x80) != 0) {
            func_ov001_0220859c(3);
        }
        return;
    }
    goto loop_1;
}
