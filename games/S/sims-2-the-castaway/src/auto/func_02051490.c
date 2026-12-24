/* compiler: 2.0/sp1p5 -pid */
#include "m2c.h"

s32 func_020917e0(M2C_UNK);                         /* extern */
M2C_UNK func_02091fbc(s32, s32, s8, s32, s32, s32); /* extern */
s32 func_02093a3c(s32, s32);                        /* extern */
s32 func_02093e3c(s32, s32);                        /* extern */
void *func_020a1884();                              /* extern */
s32 func_020a6944(s32);                             /* extern */
s8 func_020a696c();                                 /* extern */

void func_02051490(void *arg0) {
    M2C_UNK var_r0;
    M2C_UNK var_r0_2;
    M2C_UNK var_r0_3;
    M2C_UNK var_r0_4;
    M2C_UNK var_r0_5;
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r7;
    s32 temp_r8;
    s8 temp_r4_2;
    s8 temp_r4_3;
    s8 temp_r4_4;
    s8 temp_r4_5;
    s8 temp_r7_2;
    s8 temp_r7_3;
    s8 temp_r7_4;
    s8 temp_r7_5;
    s8 var_r5;
    u16 temp_r1;
    u16 temp_r1_2;

    if ((M2C_FIELD(arg0, s8 *, 0x64) != -1) && (M2C_FIELD(arg0, s32 *, 0x40) != 0)) {
        var_r5 = M2C_FIELD(arg0, s8 *, 0x6F);
        if ((s32) var_r5 < 0) {
            var_r5 = func_020a696c();
        }
        if (M2C_FIELD(arg0, s32 *, 0x3C) == 0) {
            temp_r0 = func_020a6944(M2C_FIELD(arg0, s32 *, 0x40));
            if (temp_r0 != 0) {
                temp_r7                      = M2C_FIELD(func_020a1884(), s32 *, 0x14);
                temp_r8                      = M2C_FIELD(func_020a1884(), s32 *, 0x14);
                M2C_FIELD(arg0, s32 *, 0x3C) = func_02093a3c(temp_r8, func_02093e3c(temp_r7, temp_r0));
            }
        }
        temp_r4 = M2C_FIELD(arg0, s32 *, 0x3C);
        if (temp_r4 == 0) {
            return;
        }
        if (M2C_FIELD(arg0, u16 *, 0x80) & 1) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        func_02091fbc(func_020917e0(var_r0), temp_r4, var_r5, M2C_FIELD(arg0, s8 *, 0x66) * 0x10,
                      M2C_FIELD(arg0, s8 *, 0x64) * 0x10, 0x10);
        temp_r7_2 = M2C_FIELD(arg0, s8 *, 0x65);
        if ((temp_r7_2 != -1) && (temp_r4_2 = M2C_FIELD(arg0, s8 *, 0x67), (temp_r4_2 != -1))) {
            if (M2C_FIELD(arg0, u16 *, 0x80) & 1) {
                var_r0_2 = 1;
            } else {
                var_r0_2 = 0;
            }
            func_02091fbc(func_020917e0(var_r0_2), M2C_FIELD(arg0, s32 *, 0x3C), var_r5, temp_r4_2 * 0x10, temp_r7_2 * 0x10,
                          0x10);
        }
        temp_r7_3 = M2C_FIELD(arg0, s8 *, 0x68);
        if ((temp_r7_3 != -1) && (temp_r4_3 = M2C_FIELD(arg0, s8 *, 0x69), (temp_r4_3 != -1))) {
            if (M2C_FIELD(arg0, u16 *, 0x80) & 1) {
                var_r0_3 = 1;
            } else {
                var_r0_3 = 0;
            }
            func_02091fbc(func_020917e0(var_r0_3), M2C_FIELD(arg0, s32 *, 0x3C), var_r5, temp_r4_3 * 0x10, temp_r7_3 * 0x10,
                          0x10);
        }
        temp_r1 = M2C_FIELD(arg0, u16 *, 0x80);
        if ((temp_r1 & 0x40) && (temp_r7_4 = M2C_FIELD(arg0, s8 *, 0x6A), (temp_r7_4 != -1)) &&
            (temp_r4_4 = M2C_FIELD(arg0, s8 *, 0x6C), (temp_r4_4 != -1))) {
            if (temp_r1 & 1) {
                var_r0_4 = 1;
            } else {
                var_r0_4 = 0;
            }
            func_02091fbc(func_020917e0(var_r0_4), M2C_FIELD(arg0, s32 *, 0x3C), var_r5, temp_r4_4 * 0x10, temp_r7_4 * 0x10,
                          0x10);
        }
        temp_r1_2 = M2C_FIELD(arg0, u16 *, 0x80);
        if (temp_r1_2 & 0x40) {
            temp_r7_5 = M2C_FIELD(arg0, s8 *, 0x6B);
            if (temp_r7_5 != -1) {
                temp_r4_5 = M2C_FIELD(arg0, s8 *, 0x6D);
                if (temp_r4_5 != -1) {
                    if (temp_r1_2 & 1) {
                        var_r0_5 = 1;
                    } else {
                        var_r0_5 = 0;
                    }
                    func_02091fbc(func_020917e0(var_r0_5), M2C_FIELD(arg0, s32 *, 0x3C), var_r5, temp_r4_5 * 0x10,
                                  temp_r7_5 * 0x10, 0x10);
                }
            }
        }
    }
}
