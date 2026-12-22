#include "m2c.h"

M2C_UNK func_020a8c44();        /* extern */

void func_0205cc24(void *arg0, M2C_UNK arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r3;
    s32 var_r4;

    if (arg2 == 0) {
        return;
    }
    temp_r3 = M2C_FIELD(arg0, s32 *, 0x144);
    if (temp_r3 >= 0xA) {
        return;
    }
    var_r4 = 0xA - temp_r3;
    if (var_r4 >= arg2) {
        var_r4 = arg2;
    }
    func_020a8c44(arg0 + 0x138 + temp_r3, arg1, var_r4);
    temp_r0                                  = M2C_FIELD(arg0, s32 *, 0x144) + var_r4;
    M2C_FIELD(arg0, s32 *, 0x144)            = temp_r0;
    M2C_FIELD((arg0 + temp_r0), s8 *, 0x138) = 0;
}
