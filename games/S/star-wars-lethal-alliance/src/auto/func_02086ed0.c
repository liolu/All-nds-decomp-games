#include "m2c.h"

M2C_UNK func_02086e88();                      /* extern */
M2C_UNK func_02086f6c();                      /* extern */

void *func_02086ed0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0)    = arg1;
    M2C_FIELD(arg0, s16 *, 4)    = 0;
    M2C_FIELD(arg0, s16 *, 6)    = 0;
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = arg2;
    M2C_FIELD(arg0, s32 *, 0x14) = arg3;
    func_02086e88(arg0 + 0x18);
    func_02086f6c(arg0);
    return arg0;
}
