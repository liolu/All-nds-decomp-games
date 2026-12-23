/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0216367c();            /* extern */

void func_02163728(s32 arg0, void *arg1, s32 arg2, u32 *arg3) {
    u32 temp_r0_2;
    u32 temp_r4;
    void *temp_r0;

    temp_r0   = M2C_FIELD(arg1, void **, 4);
    temp_r0_2 = M2C_FIELD(temp_r0, s32 *, 8) - M2C_FIELD(temp_r0, s32 *, 0xC);
    temp_r4   = *arg3;
    if (temp_r4 > temp_r0_2) {
        *arg3 = temp_r0_2;
    }
    M2C_FIELD(arg1, s32 *, 0x30) = arg2;
    M2C_FIELD(arg1, u32 *, 0x34) = temp_r4;
    M2C_FIELD(arg1, u32 *, 0x38) = (u32) *arg3;
    func_0216367c(arg1, 1, 0);
}
