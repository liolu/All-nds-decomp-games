/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004fec();               /* extern */

void func_0202a9b8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_02004fec(arg0 + 0x50, arg1, arg4);
    func_02004fec(arg0 + 0x74, arg2, arg4);
    M2C_FIELD(arg0, s32 *, 0x6C) = arg3;
    M2C_FIELD(arg0, s32 *, 0x90) = arg3;
    M2C_FIELD(arg0, s32 *, 4)    = 1;
}
