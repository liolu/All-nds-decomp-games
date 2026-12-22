#include "m2c.h"

s32 func_02073cd4();                                /* extern */
s32 func_02073dc0();                          /* extern */
M2C_UNK func_0207523c();            /* extern */

void func_0207ae58(void *arg0, s32 arg1, s16 arg2) {
    s32 temp_r4;
    s32 temp_r6;
    s32 var_r0;
    s32 var_r0_2;
    u16 temp_r2;

    temp_r4 = func_02073cd4() - 1;
    func_0207523c(arg0, arg1, arg2);
    if (M2C_FIELD(arg0, s32 *, 0x88) != 0) {
        return;
    }
    temp_r6 = M2C_FIELD(arg0, s32 *, 0x60);
    temp_r2 = M2C_FIELD(((arg1 * 0x18) + M2C_FIELD(arg0, s32 *, 0x2F0)), u16 *, 0x12);
    if (arg2 == 0) {
        return;
    }
    if (arg2 & 4) {
        if (temp_r6 > 0) {
            var_r0 = temp_r6 - 1;
        } else {
            var_r0 = func_02073dc0(arg0) - 1;
        }
        M2C_FIELD(arg0, s32 *, 0x60) = var_r0;
        if (temp_r6 == var_r0) {
            return;
        }
        M2C_FIELD(arg0, s16 *, 0x8C) = arg2;
        M2C_FIELD(arg0, s32 *, 0x88) = 2;
        return;
    }
    if (arg2 & 8) {
        if (temp_r6 >= (s32) (func_02073dc0(arg0) - 1)) {
            var_r0_2 = 0;
        } else {
            var_r0_2 = temp_r6 + 1;
        }
        M2C_FIELD(arg0, s32 *, 0x60) = var_r0_2;
        if (temp_r6 == var_r0_2) {
            return;
        }
        M2C_FIELD(arg0, s16 *, 0x8C) = arg2;
        M2C_FIELD(arg0, s32 *, 0x88) = 2;
        return;
    }
    if (temp_r2 == 0) {
        return;
    }
    if ((arg2 & 1) && (temp_r2 & 1)) {
        M2C_FIELD(arg0, s32 *, 0x5C)  = (s32) (M2C_FIELD(arg0, s32 *, 0x5C) - 1);
        M2C_FIELD(arg0, s32 *, 0x4E0) = 1;
        M2C_FIELD(arg0, s32 *, 0x88)  = 3;
    }
    if ((arg2 & 2) && (temp_r2 & 2)) {
        M2C_FIELD(arg0, s32 *, 0x5C)  = (s32) (M2C_FIELD(arg0, s32 *, 0x5C) + 1);
        M2C_FIELD(arg0, s32 *, 0x4E0) = 1;
        M2C_FIELD(arg0, s32 *, 0x88)  = 3;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x5C) > temp_r4) {
        M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x5C) < 0) {
        M2C_FIELD(arg0, s32 *, 0x5C) = temp_r4;
    }
}
