#include "m2c.h"

M2C_UNK func_02073cd4();                            /* extern */
s32 func_02073dc0();                          /* extern */
M2C_UNK func_0207523c();            /* extern */

void func_020710cc(void *arg0, s32 arg1, s16 arg2) {
    s32 temp_r6_2;
    s32 temp_r7;
    s32 var_r0;
    s32 var_r0_2;
    u16 temp_r6;

    func_02073cd4();
    func_0207523c(arg0, arg1, arg2);
    if (M2C_FIELD(arg0, s32 *, 0x88) != 0) {
        return;
    }
    temp_r6 = M2C_FIELD(((arg1 * 0x18) + M2C_FIELD(arg0, s32 *, 0x2F0)), u16 *, 0x10);
    temp_r7 = M2C_FIELD(arg0, s32 *, 0x60);
    if (arg2 == 0) {
        return;
    }
    if ((arg2 & 4) && (temp_r6 & 4)) {
        if (temp_r7 > 0) {
            var_r0 = temp_r7 - 1;
        } else {
            var_r0 = func_02073dc0(arg0) - 1;
        }
        M2C_FIELD(arg0, s32 *, 0x60) = var_r0;
    }
    if ((arg2 & 8) && (temp_r6 & 8)) {
        temp_r6_2 = M2C_FIELD(arg0, s32 *, 0x60);
        if (temp_r6_2 >= (s32) (func_02073dc0(arg0) - 1)) {
            var_r0_2 = 0;
        } else {
            var_r0_2 = temp_r6_2 + 1;
        }
        M2C_FIELD(arg0, s32 *, 0x60) = var_r0_2;
    }
    if (temp_r7 != M2C_FIELD(arg0, s32 *, 0x60)) {
        M2C_FIELD(arg0, s16 *, 0x8C) = arg2;
        M2C_FIELD(arg0, s32 *, 0x88) = 2;
    }
}
