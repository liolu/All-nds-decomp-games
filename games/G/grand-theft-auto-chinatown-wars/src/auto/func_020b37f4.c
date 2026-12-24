/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b2af8();
void func_020fb6c8();
extern M2C_UNK data_021f034c;

void func_020b37f4(s32 arg0, u32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r1;
    u32 temp_r2;

    temp_r0                             = func_020b2af8();
    temp_r2                             = (u32) (arg1 << 0x1C) >> 0x1B;
    temp_r1                             = (arg1 >> 4) * 4;
    *(s32 *) ((s8 *) temp_r0 + temp_r1) = *(s32 *) ((s8 *) temp_r0 + temp_r1) & ~(3 << temp_r2);
    *(s32 *) ((s8 *) temp_r0 + temp_r1) = ((arg2 & 3) << temp_r2) | *(s32 *) ((s8 *) temp_r0 + temp_r1);
    func_020fb6c8((s32) &data_021f034c);
}
