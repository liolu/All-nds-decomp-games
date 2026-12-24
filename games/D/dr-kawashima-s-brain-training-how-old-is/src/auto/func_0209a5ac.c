/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_020a5648();
s32 func_0209a5ac(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u32 temp_r3;

    M2C_FIELD(arg3, s32 *, 0) = arg0;
    temp_r3                   = (u32) arg1 >> 3;
    M2C_FIELD(arg3, u32 *, 4) = temp_r3;
    func_020a5648(arg3 + 8, 0, 0x80, temp_r3);
    M2C_FIELD(arg3, s32 *, 0x88) = 0;
    M2C_FIELD(arg3, s32 *, 0x8C) = 0;
    M2C_FIELD(arg3, s32 *, 0x90) = 0;
    M2C_FIELD(arg3, s32 *, 0x94) = arg2;
    M2C_FIELD(arg3, s8 *, 0x98)  = 1;
    return 0;
}
