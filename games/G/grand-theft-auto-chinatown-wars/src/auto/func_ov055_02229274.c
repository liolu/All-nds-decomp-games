/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02001c54();
s32 func_ov055_02229274(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 arg5, s32 arg6, s32 arg7) {
    M2C_FIELD(arg0, s8 *, 0x58)  = (s8) arg1;
    M2C_FIELD(arg0, s32 *, 0x24) = arg2;
    func_02001c54(arg0 + 0x38, arg3);
    M2C_FIELD(arg0, s32 *, 0x44) = arg4;
    M2C_FIELD(arg0, u8 *, 0x57)  = (u8) arg5;
    M2C_FIELD(arg0, s32 *, 0x48) = arg6;
    M2C_FIELD(arg0, s32 *, 0x50) = arg7;
    return arg7;
}
