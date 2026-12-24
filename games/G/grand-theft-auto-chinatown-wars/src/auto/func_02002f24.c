/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020043b4();
extern M2C_UNK data_021726e0;

s32 func_02002f24(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    s32 temp_r4;
    s32 temp_r6;
    void *temp_r0;

    temp_r4                             = arg0 + 0x14;
    temp_r6                             = arg1 * 0x14;
    temp_r0                             = temp_r4 + temp_r6;
    M2C_FIELD(temp_r0, s32 *, 0xC)      = (s32) (M2C_FIELD(temp_r0, s32 *, 0xC) + arg3);
    M2C_FIELD(temp_r0, s16 *, 0x10)     = (s16) ((s32) (arg3 + ((u32) (arg3 >> 8) >> 0x17)) >> 9);
    *(s32 *) ((s8 *) temp_r4 + temp_r6) = func_020043b4((s32) &data_021726e0, arg1, arg2, (s32) arg4);
    return arg3;
}
