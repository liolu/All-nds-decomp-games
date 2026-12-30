#include "m2c.h"

M2C_UNK func_02007d1c();           /* extern */
M2C_UNK func_02083524(); /* extern */
s32 func_020837c8();        /* extern */
M2C_UNK func_02083984(); /* extern */
extern M2C_UNK data_020f9b84;
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_020fea78;

s32 func_02086134(void *arg0) {
    s16 temp_r0;
    s16 temp_r0_2;
    s16 temp_r1;
    s16 temp_r1_2;
    s16 temp_r1_3;
    s16 temp_r1_4;
    s16 temp_r1_5;
    s32 var_r4;
    void *var_r5;

    var_r5  = arg0;
    temp_r1 = M2C_FIELD(var_r5, s16 *, 0x546);
    var_r4  = 0;
    switch (temp_r1) {
        default:
            break;
        case 0:
            temp_r1_2 = M2C_FIELD(var_r5, s16 *, 0x542);
            if (temp_r1_2 == 2) {
                func_02083524(arg0, 1, 3, M2C_FIELD(&data_020f9b84, s32 *, 0x18), 0, var_r5 + 0x59C);
                M2C_FIELD(var_r5, s16 *, 0x546) = 1;
            } else if ((u32) (u16) temp_r1_2 <= 1U) {
                temp_r1_3 = M2C_FIELD(var_r5, s16 *, 0x548);
                if (temp_r1_3 == 0) {
                    func_02083524(arg0, 1, 3, M2C_FIELD(&data_020f9b84, s32 *, 0x10), 0, var_r5 + 0x59C);
                } else if (temp_r1_3 == 1) {
                    func_02083524(arg0, 1, 4, M2C_FIELD(&data_020f9b84, s32 *, 0x14), 0, var_r5 + 0x59C);
                }
                M2C_FIELD(var_r5, s16 *, 0x546) = 1;
            }
            break;
        case 1:
            temp_r1_4 = M2C_FIELD(var_r5, s16 *, 0x542);
            if (temp_r1_4 == 2) {
                if (func_020837c8(arg0, 1, 3) != 0) {
                    M2C_FIELD(var_r5, s16 *, 0x546) = 2;
                }
            } else if ((u32) (u16) temp_r1_4 <= 1U) {
                temp_r1_5 = M2C_FIELD(var_r5, s16 *, 0x548);
                if (temp_r1_5 == 0) {
                    if (func_020837c8(arg0, 1, 3) != 0) {
                        M2C_FIELD(var_r5, s16 *, 0x546) = 2;
                    }
                } else if ((temp_r1_5 == 1) && (func_020837c8(arg0, 1, 4) != 0)) {
                    M2C_FIELD(var_r5, s16 *, 0x546) = 2;
                }
            }
            break;
        case 2:
            if (M2C_FIELD(&data_020fdf08, s32 *, 0x60) == 0) {
                temp_r0 = M2C_FIELD(var_r5, s16 *, 0x542);
                if (temp_r0 == 2) {
                    func_02083984(&data_020fea78, 1, 3, var_r5 + 0x6AC, -1, -1);
                    M2C_FIELD(var_r5, s16 *, 0x546) = 3;
                    if (var_r5 != NULL) {
                        var_r5 += 4;
                    }
                    func_02007d1c(&data_020fdf08, var_r5);
                } else if ((u32) (u16) temp_r0 <= 1U) {
                    temp_r0_2 = M2C_FIELD(var_r5, s16 *, 0x548);
                    if (temp_r0_2 == 0) {
                        func_02083984(&data_020fea78, 1, 3, var_r5 + 0x6AC, -1, -1);
                        M2C_FIELD(var_r5, s16 *, 0x546) = 3;
                        if (var_r5 != NULL) {
                            var_r5 += 4;
                        }
                        func_02007d1c(&data_020fdf08, var_r5);
                    } else if (temp_r0_2 == 1) {
                        func_02083984(&data_020fea78, 1, 4, var_r5 + 0x6AC, -1, -1);
                        M2C_FIELD(var_r5, s16 *, 0x546) = 3;
                        if (var_r5 != NULL) {
                            var_r5 += 4;
                        }
                        func_02007d1c(&data_020fdf08, var_r5);
                    }
                }
            }
            break;
        case 4:
            var_r4 = 1;
            break;
    }
    return var_r4;
}
