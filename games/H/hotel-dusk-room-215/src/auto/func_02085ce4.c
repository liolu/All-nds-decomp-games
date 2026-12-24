#include "m2c.h"

M2C_UNK func_02007d34();           /* extern */
M2C_UNK func_020830d4(); /* extern */
s32 func_02083378();        /* extern */
M2C_UNK func_02083534(); /* extern */
extern M2C_UNK data_020f9390;
extern M2C_UNK data_020fda08;
extern M2C_UNK data_020fe578;

s32 func_02085ce4(void *arg0) {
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
                func_020830d4(arg0, 1, 3, M2C_FIELD(&data_020f9390, s32 *, 0x18), 0, var_r5 + 0x59C);
                M2C_FIELD(var_r5, s16 *, 0x546) = 1;
            } else if ((u32) (u16) temp_r1_2 <= 1U) {
                temp_r1_3 = M2C_FIELD(var_r5, s16 *, 0x548);
                if (temp_r1_3 == 0) {
                    func_020830d4(arg0, 1, 3, M2C_FIELD(&data_020f9390, s32 *, 0x10), 0, var_r5 + 0x59C);
                } else if (temp_r1_3 == 1) {
                    func_020830d4(arg0, 1, 4, M2C_FIELD(&data_020f9390, s32 *, 0x14), 0, var_r5 + 0x59C);
                }
                M2C_FIELD(var_r5, s16 *, 0x546) = 1;
            }
            break;
        case 1:
            temp_r1_4 = M2C_FIELD(var_r5, s16 *, 0x542);
            if (temp_r1_4 == 2) {
                if (func_02083378(arg0, 1, 3) != 0) {
                    M2C_FIELD(var_r5, s16 *, 0x546) = 2;
                }
            } else if ((u32) (u16) temp_r1_4 <= 1U) {
                temp_r1_5 = M2C_FIELD(var_r5, s16 *, 0x548);
                if (temp_r1_5 == 0) {
                    if (func_02083378(arg0, 1, 3) != 0) {
                        M2C_FIELD(var_r5, s16 *, 0x546) = 2;
                    }
                } else if ((temp_r1_5 == 1) && (func_02083378(arg0, 1, 4) != 0)) {
                    M2C_FIELD(var_r5, s16 *, 0x546) = 2;
                }
            }
            break;
        case 2:
            if (M2C_FIELD(&data_020fda08, s32 *, 0x60) == 0) {
                temp_r0 = M2C_FIELD(var_r5, s16 *, 0x542);
                if (temp_r0 == 2) {
                    func_02083534(&data_020fe578, 1, 3, var_r5 + 0x6AC, -1, -1);
                    M2C_FIELD(var_r5, s16 *, 0x546) = 3;
                    if (var_r5 != NULL) {
                        var_r5 += 4;
                    }
                    func_02007d34(&data_020fda08, var_r5);
                } else if ((u32) (u16) temp_r0 <= 1U) {
                    temp_r0_2 = M2C_FIELD(var_r5, s16 *, 0x548);
                    if (temp_r0_2 == 0) {
                        func_02083534(&data_020fe578, 1, 3, var_r5 + 0x6AC, -1, -1);
                        M2C_FIELD(var_r5, s16 *, 0x546) = 3;
                        if (var_r5 != NULL) {
                            var_r5 += 4;
                        }
                        func_02007d34(&data_020fda08, var_r5);
                    } else if (temp_r0_2 == 1) {
                        func_02083534(&data_020fe578, 1, 4, var_r5 + 0x6AC, -1, -1);
                        M2C_FIELD(var_r5, s16 *, 0x546) = 3;
                        if (var_r5 != NULL) {
                            var_r5 += 4;
                        }
                        func_02007d34(&data_020fda08, var_r5);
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
