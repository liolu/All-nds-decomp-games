/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02011f5c();
extern M2C_UNK data_021818e4;

void func_020b43d0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 sp0[3];

    (*(s32 *) sp0)           = (s32) M2C_FIELD(sp0, u8 *, 0x10);
    M2C_FIELD(sp0, s32 *, 4) = arg5;
    M2C_FIELD(sp0, s32 *, 8) = arg6;
    func_02011f5c((s32) &data_021818e4, arg1, arg2, arg3);
}
