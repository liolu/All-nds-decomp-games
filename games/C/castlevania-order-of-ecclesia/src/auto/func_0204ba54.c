#include "m2c.h"

s32 func_0204ae34();                /* extern */
M2C_UNK func_0204b828();                      /* extern */

void func_0204ba54(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r4;
    s32 var_r5;

    if (!(M2C_FIELD(arg0, s32 *, 0xD0) & 0x508) && !(M2C_FIELD(arg0, s32 *, 0xD4) & 0x10)) {
        temp_r0 = func_0204ae34(arg0, M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(arg0, s32 *, 0x34) + (arg1 << 0xC));
        if (temp_r0 != 0) {
            func_0204b828(arg0);
            if (M2C_FIELD(arg0, s32 *, 0xD0) & 0x10) {
                M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) + (temp_r0 << 0xC));
            }
        }
    }
    if (!(M2C_FIELD(arg0, s32 *, 0xD0) & 0x10)) {
        return;
    }
    var_r4 = -4;
    var_r5 = -0x4000;
loop_8:
    if (M2C_FIELD(arg0, s32 *, 0xD0) & 0x100) {
        return;
    }
    temp_r0_2 = func_0204ae34(arg0, M2C_FIELD(arg0, s32 *, 0x30) + var_r5, M2C_FIELD(arg0, s32 *, 0x34) + (arg1 << 0xC));
    if (temp_r0_2 > 0) {
        M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) + (temp_r0_2 << 0xC));
        func_0204b828(arg0);
    }
    var_r4 += 8;
    var_r5 += 0x8000;
    if (var_r4 > 4) {
        return;
    }
    goto loop_8;
}
