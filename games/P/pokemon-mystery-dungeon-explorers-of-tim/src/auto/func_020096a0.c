#include "m2c.h"

s32 func_02001138();                        /* extern */
M2C_UNK func_0200976c();                      /* extern */

void func_020096a0(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(arg0, void **, 0)  = arg1;
    M2C_FIELD(arg0, s32 *, 4)    = arg3;
    M2C_FIELD(arg0, s32 *, 0x18) = func_02001138(arg3 * 4, arg4);
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg1, s32 *, 0x10) + (arg2 * 2));
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    func_0200976c(arg0);
}
