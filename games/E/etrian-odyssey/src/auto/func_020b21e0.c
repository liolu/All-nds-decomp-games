#include "m2c.h"

void *func_02055af4();                              /* extern */
s32 func_020586bc(s32, s32);                        /* extern */
s32 func_02058ba4(u8, s32, s32);                    /* extern */
M2C_UNK func_0208b154(M2C_UNK, s32, s32, s32);      /* extern */
s32 func_020b3274(s32, s32);                        /* extern */

void func_020b21e0(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 var_r1;
    s32 var_r1_2;
    void *temp_r5;

    temp_r5 = func_02055af4();
    temp_r0 = func_020b3274(arg0, arg1);
    if ((temp_r0 != -1) && (temp_r0 != 0xA) && (temp_r0 != 0xB)) {
        if (M2C_FIELD(temp_r5, s32 *, 8) == 1) {
            if (func_020586bc(arg0, arg1) != 1) {
                return;
            }
            temp_r0_2 = func_02058ba4(M2C_FIELD(temp_r5, u8 *, 0x5C), arg0, arg1);
            if (M2C_FIELD(temp_r5, s32 *, 8) == 1) {
                if (temp_r0_2 == 0) {
                    var_r1 = temp_r0 + 0x1A;
                } else {
                    var_r1 = temp_r0 + 0x23;
                }
            } else if (temp_r0_2 == 0) {
                var_r1 = temp_r0 + 8;
            } else {
                var_r1 = temp_r0 + 0x11;
            }
            func_0208b154(0, var_r1, ((arg0 - (M2C_FIELD(temp_r5, s32 *, 0xC4) * 5)) * 0x12) + 0xD,
                          ((arg1 - (M2C_FIELD(temp_r5, s32 *, 0xC8) * 5)) * 0x12) + 0xD);
            return;
        }
        temp_r0_3 = func_02058ba4(M2C_FIELD(temp_r5, u8 *, 0x5C), arg0, arg1);
        if (M2C_FIELD(temp_r5, s32 *, 8) == 1) {
            if (temp_r0_3 == 0) {
                var_r1_2 = temp_r0 + 0x1A;
            } else {
                var_r1_2 = temp_r0 + 0x23;
            }
        } else if (temp_r0_3 == 0) {
            var_r1_2 = temp_r0 + 8;
        } else {
            var_r1_2 = temp_r0 + 0x11;
        }
        func_0208b154(0, var_r1_2, (arg0 * 6) + 0xB, (arg1 * 6) + 0xB);
    }
}
