/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c54();                 /* extern */

void func_ov000_0220e02c(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    M2C_FIELD(arg0, s32 *, 0)    = arg1;
    M2C_FIELD(arg0, s32 *, 0x54) = arg2;
    func_02001c54(arg0 + 0x18 + (0xC * M2C_FIELD(arg0, s32 *, 8)), arg3);
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 8) * 4)), s32 *, 0x3C) = arg4;
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 8) * 4)), s32 *, 0xC)  = arg5;
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 8) * 4)), s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 4)                                        = arg6;
    M2C_FIELD(arg0, s32 *, 8)                                        = (s32) (M2C_FIELD(arg0, s32 *, 8) + 1);
}
