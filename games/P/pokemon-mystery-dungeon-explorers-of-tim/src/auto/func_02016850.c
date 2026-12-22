#include "m2c.h"

s32 func_02001138();                    /* extern */
M2C_UNK func_02003124();                    /* extern */

void func_02016850(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4                   = arg3 * 0x1C;
    temp_r0                   = func_02001138(temp_r4, 0);
    M2C_FIELD(arg0, s32 *, 0) = temp_r0;
    func_02003124(temp_r0, temp_r4);
    M2C_FIELD(arg0, s16 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 4)   = arg1;
    M2C_FIELD(arg0, s32 *, 8)   = arg2;
}
