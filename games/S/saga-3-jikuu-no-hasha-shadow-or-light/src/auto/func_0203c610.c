/* compiler: dsi/1.1 -O4,s -thumb */
#include "m2c.h"

M2C_UNK func_0204d02c(); /* extern */
extern M2C_UNK data_021101bc;

s32 func_0203c610(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    func_0204d02c(arg0, 0, &data_021101bc, arg1, arg2, arg3);
    M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (M2C_FIELD(arg0, s32 *, 0x4C) & ~1);
    M2C_FIELD(arg0, s32 *, 0x54) = arg4;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = arg5;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    return 1;
}
