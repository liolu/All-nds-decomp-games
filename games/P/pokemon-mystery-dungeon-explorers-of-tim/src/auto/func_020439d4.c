#include "m2c.h"

M2C_UNK func_02003124();                    /* extern */

void func_020439d4(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0)   = arg1;
    M2C_FIELD(arg0, s32 *, 8)   = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 4)   = (s32) (arg1 + arg2);
    func_02003124(arg1, arg2);
}
