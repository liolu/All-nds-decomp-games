#include "m2c.h"

void *func_020394f0(u8);                            /* extern */
void *func_02055af4();                              /* extern */
s32 func_0205860c(M2C_UNK);                         /* extern */
s32 func_020586bc(s8, s8);                          /* extern */
s32 func_02058ba4(u8, s8, s8);                      /* extern */
M2C_UNK func_0208b154(s32, s32, s32, s32);          /* extern */
M2C_UNK func_020b2afc();                            /* extern */
M2C_UNK func_020b2cac();                            /* extern */

void func_020b2418(void) {
    s32 temp_r0_3;
    s32 temp_r0_6;
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r5;
    s8 temp_r0_2;
    s8 temp_r0_5;
    s8 temp_r2;
    s8 temp_r2_2;
    void *temp_r0;
    void *temp_r0_4;
    void *temp_r4;
    void *var_r7;
    void *var_r7_2;

    temp_r4 = func_02055af4();
    if (M2C_FIELD(temp_r4, u8 *, 0x5C) != func_0205860c(3)) {
        return;
    }
    func_020b2cac();
    func_020b2afc();
    var_r5 = 0;
    if (M2C_FIELD(temp_r4, s32 *, 8) == 0) {
        temp_r0 = func_02055af4();
        var_r7  = func_020394f0(M2C_FIELD(temp_r0, u8 *, 0x5C));
        do {
            temp_r0_2 = M2C_FIELD(var_r7, s8 *, 0);
            if ((temp_r0_2 != -1) && (temp_r0_2 != 0xA) && (temp_r0_2 != 0xB)) {
                temp_r0_3 =
                    func_02058ba4(M2C_FIELD(temp_r0, u8 *, 0x5C), M2C_FIELD(var_r7, s8 *, 1), M2C_FIELD(var_r7, s8 *, 2));
                temp_r2 = M2C_FIELD(var_r7, s8 *, 0);
                if (M2C_FIELD(temp_r0, s32 *, 8) == 1) {
                    if (temp_r0_3 == 0) {
                        var_r1 = temp_r2 + 0x1A;
                    } else {
                        var_r1 = temp_r2 + 0x23;
                    }
                } else if (temp_r0_3 == 0) {
                    var_r1 = temp_r2 + 8;
                } else {
                    var_r1 = temp_r2 + 0x11;
                }
                func_0208b154(0, var_r1, (M2C_FIELD(var_r7, s8 *, 1) * 6) + 0xB, (M2C_FIELD(var_r7, s8 *, 2) * 6) + 0xB);
            }
            var_r5 += 1;
            var_r7 += 3;
        } while (var_r5 < 0x80);
        return;
    }
    temp_r0_4 = func_02055af4();
    var_r7_2  = func_020394f0(M2C_FIELD(temp_r0_4, u8 *, 0x5C));
    do {
        temp_r0_5 = M2C_FIELD(var_r7_2, s8 *, 0);
        if ((temp_r0_5 != -1) && (temp_r0_5 != 0xA) && (temp_r0_5 != 0xB)) {
            if (func_020586bc(M2C_FIELD(var_r7_2, s8 *, 1), M2C_FIELD(var_r7_2, s8 *, 2)) == 1) {
                temp_r0_6 = func_02058ba4(M2C_FIELD(temp_r0_4, u8 *, 0x5C), M2C_FIELD(var_r7_2, s8 *, 1),
                                          M2C_FIELD(var_r7_2, s8 *, 2));
                temp_r2_2 = M2C_FIELD(var_r7_2, s8 *, 0);
                if (M2C_FIELD(temp_r0_4, s32 *, 8) == 1) {
                    if (temp_r0_6 == 0) {
                        var_r1_2 = temp_r2_2 + 0x1A;
                    } else {
                        var_r1_2 = temp_r2_2 + 0x23;
                    }
                } else if (temp_r0_6 == 0) {
                    var_r1_2 = temp_r2_2 + 8;
                } else {
                    var_r1_2 = temp_r2_2 + 0x11;
                }
                func_0208b154(0, var_r1_2,
                              ((M2C_FIELD(var_r7_2, s8 *, 1) - (M2C_FIELD(temp_r0_4, s32 *, 0xC4) * 5)) * 0x12) + 0xD,
                              ((M2C_FIELD(var_r7_2, s8 *, 2) - (M2C_FIELD(temp_r0_4, s32 *, 0xC8) * 5)) * 0x12) + 0xD);
            }
        }
        var_r5 += 1;
        var_r7_2 += 3;
    } while (var_r5 < 0x80);
}
