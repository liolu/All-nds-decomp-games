/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov001_02214b54(void *arg0, s32 arg1, u32 *arg2, s32 *arg3) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r0 = M2C_FIELD(arg0, s32 *, 8);
    temp_r5 = arg1 * 8;
    *arg2   = (u32) (0x01FF0000 & *(s32 *) ((s8 *) temp_r0 + temp_r5)) >> 0x10;
    *arg3   = (s32) (u8) * (s32 *) ((s8 *) temp_r0 + temp_r5);
}
