/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020b2b5c();
extern M2C_UNK data_021ebff0;

void func_ov000_022003d4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 arg5, u8 arg6) {
    u8 temp_r4;
    u8 temp_r6;

    M2C_FIELD(arg0, s32 *, 0)  = arg2;
    M2C_FIELD(arg0, s32 *, 4)  = arg3;
    M2C_FIELD(arg0, s32 *, 8)  = arg4;
    temp_r4                    = arg5;
    M2C_FIELD(arg0, u8 *, 0xC) = temp_r4;
    temp_r6                    = arg6;
    M2C_FIELD(arg0, u8 *, 0xD) = temp_r6;
    func_020b2b5c((s32) &data_021ebff0, arg1, arg2, arg3, arg4, (s32) temp_r4, (s32) temp_r6);
}
