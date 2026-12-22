#include "m2c.h"

s32 func_02001138();                        /* extern */
M2C_UNK func_020094b4();                      /* extern */

void func_02009364(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(arg0, s32 *, 0)    = arg1;
    M2C_FIELD(arg0, s32 *, 4)    = arg2;
    M2C_FIELD(arg0, s8 *, 8)     = 0;
    M2C_FIELD(arg0, s32 *, 0xC)  = arg3;
    M2C_FIELD(arg0, s32 *, 0x10) = func_02001138(arg2 * 2, arg4);
    func_020094b4(arg0);
}
