/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s8 *func_020fe870(s8 *arg0, s32 arg1) {
    s32 var_r0;
    s8 var_r0_2;
    s8 var_r0_3;
    s8 var_r0_4;
    s8 var_r0_5;
    s8 var_r0_6;
    s8 var_r0_7;
    s8 var_r0_8;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r2;
    s32 var_r2;
    s8 *temp_r3;
    s32 temp_r4_2;
    s8 *temp_r4;
    s32 var_r5;
    s32 var_r6;

    M2C_FIELD(arg0, s8 *, 0x10) = (s8) (1);
    M2C_FIELD(arg0, s8 *, 0x11) = (s8) (1);
    M2C_FIELD(arg0, s8 *, 0x12) = (s8) (1);
    var_r5                      = (s32) (-1);
    M2C_FIELD(arg0, s32 *, 8)   = (s32) (-1);
    M2C_FIELD(arg0, s8 *, 0x13) = (s8) (1);
    M2C_FIELD(arg0, s8 *, 0x14) = (s8) (1);
    M2C_FIELD(arg0, s8 *, 0x15) = (s8) (1);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (-1);
    temp_r2                     = (s32) (M2C_FIELD(arg0, s32 *, 0));
    if (temp_r2 > 0) {
        var_r6 = (s32) (0);
        var_r0 = (s32) (0);
        if (temp_r2 > 0) {
            var_r2 = (s32) (0);
            do {
                temp_r4   = (s8 *) (M2C_FIELD(arg0, s8 **, 4));
                temp_r3   = (s8 *) (temp_r4 + var_r2);
                temp_r4_2 = (s32) (*(s32 *) ((s8 *) temp_r4 + var_r2));
                if (arg1 >= temp_r4_2) {
                    var_r5 = (s32) (var_r0);
                    if (M2C_FIELD(temp_r3, u8 *, 5) == 2) {
                        var_r6 = (s32) (1);
                    } else {
                        var_r6 = (s32) (0);
                    }
                }
                if (M2C_FIELD(temp_r3, u8 *, 5) == 2) {
                    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (temp_r4_2);
                }
                var_r0 += 1;
                var_r2 += 8;
            } while (var_r0 < (s32) M2C_FIELD(arg0, s32 *, 0));
        }
        if (var_r5 == -1) {
            M2C_FIELD(arg0, s32 *, 8) = (s32) ((s32) M2C_FIELD(M2C_FIELD(arg0, s8 **, 4), s32 *, 0));
            if (M2C_FIELD(M2C_FIELD(arg0, s8 **, 4), u8 *, 6) != 0) {
                var_r0_2 = (s8) (1);
            } else {
                var_r0_2 = (s8) (0);
            }
            M2C_FIELD(arg0, s8 *, 0x12) = (s8) (var_r0_2);
            M2C_FIELD(arg0, s8 *, 0x10) = (s8) (0);
        } else {
            if (var_r6 != 0) {
                var_r0_3 = (s8) (0);
            } else if (M2C_FIELD((M2C_FIELD(arg0, s8 **, 4) + (var_r5 * 8)), u8 *, 4) != 0) {
                var_r0_3 = (s8) (1);
            } else {
                var_r0_3 = (s8) (0);
            }
            M2C_FIELD(arg0, s8 *, 0x10) = (s8) (var_r0_3);
            if (var_r6 != 0) {
                var_r0_4 = (s8) (0);
            } else if (M2C_FIELD((M2C_FIELD(arg0, s8 **, 4) + (var_r5 * 8)), u8 *, 5) == 1) {
                var_r0_4 = (s8) (1);
            } else {
                var_r0_4 = (s8) (0);
            }
            M2C_FIELD(arg0, s8 *, 0x11) = (s8) (var_r0_4);
            temp_r1                     = (s32) (var_r5 * 8);
            if (M2C_FIELD((M2C_FIELD(arg0, s8 **, 4) + temp_r1), u8 *, 6) != 0) {
                var_r0_5 = (s8) (1);
            } else {
                var_r0_5 = (s8) (0);
            }
            M2C_FIELD(arg0, s8 *, 0x12) = (s8) (var_r0_5);
            if (M2C_FIELD((M2C_FIELD(arg0, s8 **, 4) + temp_r1), u8 *, 7) != 0) {
                var_r0_6 = (s8) (1);
            } else {
                var_r0_6 = (s8) (0);
            }
            M2C_FIELD(arg0, s8 *, 0x14) = (s8) (var_r0_6);
            if ((var_r5 < (s32) (M2C_FIELD(arg0, s32 *, 0) - 1)) && (var_r6 == 0)) {
                temp_r1_2                 = (s32) ((var_r5 + 1) * 8);
                M2C_FIELD(arg0, s32 *, 8) = (s32) ((s32) * (s32 *) ((s8 *) M2C_FIELD(arg0, s8 **, 4) + temp_r1_2));
                if (M2C_FIELD((M2C_FIELD(arg0, s8 **, 4) + temp_r1_2), u8 *, 6) != 0) {
                    var_r0_7 = (s8) (1);
                } else {
                    var_r0_7 = (s8) (0);
                }
                M2C_FIELD(arg0, s8 *, 0x13) = (s8) (var_r0_7);
                if (M2C_FIELD((M2C_FIELD(arg0, s8 **, 4) + temp_r1_2), u8 *, 7) != 0) {
                    var_r0_8 = (s8) (1);
                } else {
                    var_r0_8 = (s8) (0);
                }
                M2C_FIELD(arg0, s8 *, 0x15) = (s8) (var_r0_8);
            }
        }
    }
    return (s8 *) (arg0 + 8);
}
}
