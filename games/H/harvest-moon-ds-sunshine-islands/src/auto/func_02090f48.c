#include "m2c.h"

M2C_UNK func_02090f28();                            /* extern */

void func_02090f48(void *arg0, s16 arg1, s16 arg2, s8 arg3, s32 arg4, s32 arg5) {
    func_02090f28();
    M2C_FIELD(arg0, s16 *, 4)   = arg1;
    M2C_FIELD(arg0, s16 *, 0xA) = arg2;
    M2C_FIELD(arg0, s8 *, 6)    = arg3;
    M2C_FIELD(arg0, s8 *, 7)    = (s8) arg4;
    M2C_FIELD(arg0, s8 *, 8)    = (s8) arg5;
}
