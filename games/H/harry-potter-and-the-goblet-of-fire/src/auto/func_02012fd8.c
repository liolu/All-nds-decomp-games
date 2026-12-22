/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

void func_02012fd8(s32 *arg0, void *arg1, s32 arg2) {
    u32 temp_r5;
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg1, void **, 8);
    temp_r5 = arg2 + (((s32) M2C_FIELD(arg1, s32 *, 0) >> 0xC) * M2C_FIELD(temp_r3, u16 *, 6));
    *arg0   = (1 << (temp_r5 & 0x1F)) & M2C_FIELD((temp_r3 + ((temp_r5 >> 5) * 4)), s32 *, 0xC);
}
