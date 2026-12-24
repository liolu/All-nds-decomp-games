/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02009e50(void *arg0, s32 arg1, s32 arg2, s8 arg3) {
    s32 temp_r2;
    s32 temp_r4;
    u8 temp_r1;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x40);
    temp_r2 = arg1 + (arg2 << 7);
    temp_r1 = *(u8 *) ((s8 *) temp_r4 + temp_r2);
    if (((temp_r1 != M2C_FIELD(arg0, u8 *, 0x44)) && (temp_r1 != M2C_FIELD(arg0, u8 *, 0x45))) ||
        (M2C_FIELD(arg0, u8 *, 0x46) == 0)) {
        *(u8 *) ((s8 *) temp_r4 + temp_r2) = arg3;
    }
}
