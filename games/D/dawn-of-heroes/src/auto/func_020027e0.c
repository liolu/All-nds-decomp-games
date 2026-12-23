/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02002260();               /* extern */

void *func_020027e0(void *arg0, M2C_UNK arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0xC)  = arg2;
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    M2C_FIELD(arg0, s32 *, 0)    = func_02002260(arg2 * 4, arg1, 0);
    return arg0;
}
