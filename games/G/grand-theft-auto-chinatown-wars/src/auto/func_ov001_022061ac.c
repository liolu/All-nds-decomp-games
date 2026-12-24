/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02206774();
M2C_UNK func_ov001_022154a4();
s32 func_ov001_02215c28();
extern M2C_UNK data_ov001_02219148;
extern M2C_UNK data_ov001_0221914c;
extern M2C_UNK data_ov001_02219150;
extern M2C_UNK data_ov001_02219158;
extern M2C_UNK data_ov001_0221915c;
extern M2C_UNK data_ov001_02219178;
extern M2C_UNK data_ov001_02219180;
extern M2C_UNK data_ov001_022191a2;
extern M2C_UNK data_ov001_0221923c;
extern M2C_UNK data_ov001_02219880;
extern void *data_ov001_0221d840;
void func_ov001_022061ac(void) {
    M2C_UNK *new_var;
    s32 sp0[2];
    s32 temp_r3;
    s32 temp_r3_2;
    M2C_UNK *var_r4_2;
    M2C_UNK *var_r4_3;
    s32 var_r4;
    M2C_UNK *var_r5;
    s32 var_r5_2;
    s32 var_r5_3;
    *((u8 *) (((s8 *) data_ov001_0221d840) + 0x60)) = 0U;
    if (func_ov001_02215c28(&data_ov001_02219880) != 0) {
        var_r5  = &data_ov001_022191a2;
        var_r4  = 0;
        new_var = &data_ov001_02219150;
    loop_2:
        func_ov001_022154a4(var_r5, new_var, sp0);

        if (func_ov001_02215c28(sp0) != 0) {
            if ((*((s8 *) (((s8 *) data_ov001_0221d840) + 0x61))) == var_r4) {
                *((u8 *) (((s8 *) data_ov001_0221d840) + 0x60)) = (u8) (*((u8 *) (((s8 *) (&data_ov001_0221923c)) + var_r4)));
                *((s8 *) (((s8 *) data_ov001_0221d840) + 0x63)) = var_r4;
                func_ov001_02206774();
            }
        } else {
            var_r4 += 1;
            var_r5 = (M2C_UNK *) (((s8 *) var_r5) + 4);
            if (((s32) var_r4) >= 0xA) {
                var_r4_2 = &data_ov001_02219178;
                var_r5_2 = 0;
            loop_7:
                func_ov001_022154a4(var_r4_2, &data_ov001_02219158, sp0);

                if (func_ov001_02215c28(sp0) != 0) {
                    temp_r3 = var_r5_2;
                    temp_r3 = temp_r3 + 0xA;
                    if ((*((s8 *) (((s8 *) data_ov001_0221d840) + 0x61))) == temp_r3) {
                        *((u8 *) (((s8 *) data_ov001_0221d840) + 0x60)) =
                            (u8) (*((u8 *) (((s8 *) (&data_ov001_0221914c)) + var_r5_2)));
                        *((s8 *) (((s8 *) data_ov001_0221d840) + 0x63)) = temp_r3;
                        func_ov001_02206774();
                    }
                } else {
                    var_r5_2 += 1;
                    var_r4_2 = (M2C_UNK *) (((s8 *) var_r4_2) + 4);
                    if (var_r5_2 >= 2) {
                        var_r4_3 = &data_ov001_02219180;
                        var_r5_3 = 0;
                    loop_12:
                        func_ov001_022154a4(var_r4_3, &data_ov001_0221915c, sp0);

                        if (func_ov001_02215c28(sp0) != 0) {
                            temp_r3_2 = var_r5_3;
                            temp_r3_2 = temp_r3_2 + 0xC;
                            if ((*((s8 *) (((s8 *) data_ov001_0221d840) + 0x61))) == temp_r3_2) {
                                *((u8 *) (((s8 *) data_ov001_0221d840) + 0x60)) =
                                    (u8) (*((u8 *) (((s8 *) (&data_ov001_02219148)) + var_r5_3)));
                                *((s8 *) (((s8 *) data_ov001_0221d840) + 0x63)) = temp_r3_2;
                                func_ov001_02206774();
                            }
                        } else {
                            var_r5_3 += 1;
                            var_r4_3 = (M2C_UNK *) (((s8 *) var_r4_3) + 4);
                            if (var_r5_3 >= 2) {
                            } else {
                                goto loop_12;
                            }
                        }
                    } else {
                        goto loop_7;
                    }
                }
            } else {
                goto loop_2;
            }
        }
    }
}
