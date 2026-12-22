#include "m2c.h"

s32 func_02001138();                        /* extern */
M2C_UNK func_0200a884();                      /* extern */

void func_0200a710(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 var_r0;

    M2C_FIELD(arg0, s32 *, 0)    = arg1;
    M2C_FIELD(arg0, s32 *, 4)    = arg2;
    var_r0                       = 0;
    M2C_FIELD(arg0, s8 *, 0x14)  = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = arg3;
    if (arg2 <= 0) {
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    } else {
        M2C_FIELD(arg0, s32 *, 0xC) = func_02001138(arg2 * 2, arg4);
        var_r0                      = func_02001138(arg1 * 8, arg4);
    }
    M2C_FIELD(arg0, s32 *, 0x10) = var_r0;
    M2C_FIELD(arg0, s32 *, 0x1C) = func_02001138(arg1 * 8, arg4);
    func_0200a884(arg0);
}
