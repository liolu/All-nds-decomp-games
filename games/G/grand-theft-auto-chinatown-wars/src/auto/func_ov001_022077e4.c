/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_02215b68();
void func_ov001_02203fc4();
void func_ov001_022045e0();
s32 func_ov001_02215a78();
s32 func_ov001_02215aa8();
void func_ov001_02207998();
extern M2C_UNK data_ov001_02219256;
extern M2C_UNK data_ov001_02219266;
extern M2C_UNK data_ov001_02219268;
extern M2C_UNK data_ov001_0221926a;
extern M2C_UNK data_ov001_0221926c;
extern u8 data_ov001_0221d87c;

void func_ov001_022077e4(void) {
    s32 temp_r3;
    s32 var_r4;
    M2C_UNK *var_r5;

    var_r5 = &data_ov001_02219256;
    var_r4 = 0;
loop_1:
    if (func_ov001_02215b68((s32) var_r5) != 0) {
        func_ov001_02203fc4(1);
        data_ov001_0221d87c = var_r4;
        temp_r3             = data_ov001_0221d87c * 8;
        func_ov001_022045e0(
            (s32) * (u16 *) ((s8 *) &data_ov001_02219266 + temp_r3), (s32) * (u16 *) ((s8 *) &data_ov001_0221926a + temp_r3),
            (s32) * (u16 *) ((s8 *) &data_ov001_02219268 + temp_r3), (s32) * (u16 *) ((s8 *) &data_ov001_0221926c + temp_r3));
        return;
    }
    var_r4 += 1;
    var_r5 = (M2C_UNK *) ((s8 *) var_r5 + 8);
    if ((u32) var_r4 >= 2U) {
        if (func_ov001_02215a78(1) != 0) {
            func_ov001_02203fc4(1);
            return;
        }
        if (func_ov001_02215a78(2) != 0) {
            func_ov001_02203fc4(0);
            return;
        }
        if (func_ov001_02215aa8(0x40) != 0) {
            func_ov001_02207998(1);
            return;
        }
        if (func_ov001_02215aa8(0x80) != 0) {
            func_ov001_02207998(3);
            return;
        }
        if (func_ov001_02215aa8(0x20) != 0) {
            func_ov001_02207998(0);
            return;
        }
        if (func_ov001_02215aa8(0x10) != 0) {
            func_ov001_02207998(2);
        }
        return;
    }
    goto loop_1;
}
