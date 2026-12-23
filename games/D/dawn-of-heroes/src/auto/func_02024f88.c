/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004fec();           /* extern */

void func_02024f88(void *arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    func_02004fec(arg0 + 0x30, arg1, arg3);
    M2C_FIELD(arg0, s32 *, 0x4C) = arg2;
    M2C_FIELD(arg0, s32 *, 8)    = 1;
}
