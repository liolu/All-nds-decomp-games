/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02024fe8();    /* extern */
extern M2C_UNK func_02025028;

void func_02024fb8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_02024fe8(arg0 + 0x30, arg1, arg4, &func_02025028);
    func_02024fe8(arg0 + 0x54, arg2, arg4, &func_02025028);
    M2C_FIELD(arg0, s32 *, 0x4C) = arg3;
    M2C_FIELD(arg0, s32 *, 0x70) = arg3;
    M2C_FIELD(arg0, s32 *, 8)    = 1;
}
