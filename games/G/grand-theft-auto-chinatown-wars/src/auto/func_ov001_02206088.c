/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02211290();
M2C_UNK func_ov001_022154a4();
s32 func_ov001_02215b68();
extern M2C_UNK data_ov001_02219150;
extern M2C_UNK data_ov001_02219158;
extern M2C_UNK data_ov001_0221915c;
extern M2C_UNK data_ov001_02219178;
extern M2C_UNK data_ov001_02219180;
extern M2C_UNK data_ov001_022191a2;
extern M2C_UNK data_ov001_02219880;
extern void *data_ov001_0221d840;
void func_ov001_02206088(void) {
    s32 var_r4;
    s32 sp0[2];
    M2C_UNK *var_r4_2;
    M2C_UNK *var_r4_3;
    M2C_UNK *var_r5;
    s32 var_r5_2;
    s32 var_r5_3;
    if (func_ov001_02215b68(&data_ov001_02219880) != 0) {
        *((s8 *) (((s8 *) data_ov001_0221d840) + 0x61)) = -1;
        var_r5                                          = &data_ov001_022191a2;
        var_r4                                          = 0;
    loop_2:
        func_ov001_022154a4(var_r5, &data_ov001_02219150, sp0);

        if (func_ov001_02215b68(sp0) != 0) {
            if ((*((u8 *) (((s8 *) data_ov001_0221d840) + 0x67))) == 0) {
                func_ov001_02211290(9);
                return;
            }
            func_ov001_02211290(0);
            *((s8 *) (((s8 *) data_ov001_0221d840) + 0x61)) = var_r4;
            return;
        }
        var_r4 += 1;
        var_r5 = (M2C_UNK *) (((s8 *) var_r5) + 4);
        if (((s32) var_r4) >= 0xA) {
            var_r4_2 = &data_ov001_02219178;
            var_r5_2 = 0;
        loop_8:
            func_ov001_022154a4(var_r4_2, &data_ov001_02219158, sp0);

            if (func_ov001_02215b68(sp0) != 0) {
                if (((var_r5_2 == 0) && ((*((u8 *) (((s8 *) data_ov001_0221d840) + 0x66))) == 0)) ||
                    ((var_r5_2 == 1) && ((*((u8 *) (((s8 *) data_ov001_0221d840) + 0x68))) == 0))) {
                    func_ov001_02211290(9);
                    return;
                }
                func_ov001_02211290(0);
                *((s8 *) (((s8 *) data_ov001_0221d840) + 0x61)) = (s8) (var_r5_2 + 0xA);
                return;
            }
            var_r5_2 += 1;
            var_r4_2 = (M2C_UNK *) (((s8 *) var_r4_2) + 4);
            if (var_r5_2 >= 2) {
                var_r4_3 = &data_ov001_02219180;
                var_r5_3 = 0;
            loop_17:
                func_ov001_022154a4(var_r4_3, &data_ov001_0221915c, sp0);

                if (func_ov001_02215b68(sp0) != 0) {
                    func_ov001_02211290(0);
                    *((s8 *) (((s8 *) data_ov001_0221d840) + 0x61)) = (s8) (var_r5_3 + 0xC);
                    return;
                }
                var_r5_3 += 1;
                var_r4_3 = (M2C_UNK *) (((s8 *) var_r4_3) + 4);
                if (var_r5_3 >= 2) {
                } else {
                    goto loop_17;
                }
            } else {
                goto loop_8;
            }
        } else {
            goto loop_2;
        }
    }
}
