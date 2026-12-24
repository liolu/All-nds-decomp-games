/* compiler: 2.0/sp1p5 -flag no-opt_rebuildconditionals */
#include "m2c.h"

s32 func_0201f740(M2C_UNK, M2C_UNK);                /* extern */

s32 func_0203c2d8(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r2_3;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r0_5;
    s32 var_r0_6;
    s32 var_r0_7;
    s32 var_r1;

    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) M2C_FIELD(arg0, s32 *, 0x10);
    if (func_0201f740(0, 0x40) != 0) {
        temp_r1                      = M2C_FIELD(arg0, s32 *, 0x10) - 1;
        M2C_FIELD(arg0, s32 *, 0x10) = temp_r1;
        temp_r0                      = M2C_FIELD(arg0, s32 *, 8);
        if ((temp_r1 < temp_r0) && (temp_r0_2 = temp_r0 - 1, M2C_FIELD(arg0, s32 *, 8) = temp_r0_2, (temp_r0_2 < 0))) {
            if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
                M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 4) - 1);
                temp_r0_3                    = M2C_FIELD(arg0, s32 *, 4) - M2C_FIELD(arg0, s32 *, 0);
                M2C_FIELD(arg0, s32 *, 8)    = temp_r0_3;
                if (temp_r0_3 < 0) {
                    M2C_FIELD(arg0, s32 *, 8) = 0;
                }
                goto block_8;
            }
            var_r0_5                     = 0;
            M2C_FIELD(arg0, s32 *, 8)    = 0;
            M2C_FIELD(arg0, s32 *, 0x10) = 0;
        } else {
        block_8:
            var_r0_5 = 1;
        }
        if (var_r0_5 != 0) {
            var_r0_4 = -1;
        } else {
            var_r0_4 = 0;
        }
        return var_r0_4;
    }
    if (func_0201f740(0, 0x80) != 0) {
        temp_r1_2                    = M2C_FIELD(arg0, s32 *, 0x10) + 1;
        M2C_FIELD(arg0, s32 *, 0x10) = temp_r1_2;
        if ((s32) M2C_FIELD(arg0, s32 *, 4) <= temp_r1_2) {
            if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
                M2C_FIELD(arg0, s32 *, 0x10) = 0;
                M2C_FIELD(arg0, s32 *, 8)    = 0;
                goto block_18;
            }
            var_r1                       = 0;
            M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) - 1);
        } else {
        block_18:
            temp_r2 = M2C_FIELD(arg0, s32 *, 8);
            if ((s32) (temp_r2 + M2C_FIELD(arg0, s32 *, 0)) <= (s32) M2C_FIELD(arg0, s32 *, 0x10)) {
                M2C_FIELD(arg0, s32 *, 8) = (s32) (temp_r2 + 1);
            }
            var_r1 = 1;
        }
        if (var_r1 != 0) {
            var_r0_3 = 1;
        } else {
            var_r0_3 = 0;
        }
        return var_r0_3;
    }
    if ((arg1 != 0) && (func_0201f740(0, 0x20) != 0)) {
        temp_r1_3 = M2C_FIELD(arg0, s32 *, 8);
        if (temp_r1_3 <= 0) {
            var_r0_6 = 0;
        } else {
            temp_r0_4                 = temp_r1_3 - (M2C_FIELD(arg0, s32 *, 0) - 1);
            M2C_FIELD(arg0, s32 *, 8) = temp_r0_4;
            if (temp_r0_4 <= 0) {
                M2C_FIELD(arg0, s32 *, 8) = 0;
            }
            M2C_FIELD(arg0, s32 *, 0x10) =
                (s32) (M2C_FIELD(arg0, s32 *, 0x10) + (M2C_FIELD(arg0, s32 *, 8) - M2C_FIELD(arg0, s32 *, 0xC)));
            var_r0_6 = 1;
        }
        if (var_r0_6 != 0) {
            var_r0_2 = -1;
        } else {
            var_r0_2 = 0;
        }
        return var_r0_2;
    }
    if ((arg1 != 0) && (func_0201f740(0, 0x10) != 0)) {
        temp_r2_2 = M2C_FIELD(arg0, s32 *, 0);
        temp_r1_4 = M2C_FIELD(arg0, s32 *, 8);
        if ((s32) (M2C_FIELD(arg0, s32 *, 4) - temp_r2_2) <= temp_r1_4) {
            var_r0_7 = 0;
        } else {
            temp_r2_3                 = temp_r1_4 + (temp_r2_2 - 1);
            M2C_FIELD(arg0, s32 *, 8) = temp_r2_3;
            temp_r0_5                 = M2C_FIELD(arg0, s32 *, 4) - M2C_FIELD(arg0, s32 *, 0);
            if (temp_r0_5 <= temp_r2_3) {
                M2C_FIELD(arg0, s32 *, 8) = temp_r0_5;
            }
            M2C_FIELD(arg0, s32 *, 0x10) =
                (s32) (M2C_FIELD(arg0, s32 *, 0x10) + (M2C_FIELD(arg0, s32 *, 8) - M2C_FIELD(arg0, s32 *, 0xC)));
            var_r0_7 = 1;
        }
        if (var_r0_7 != 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 0;
}
