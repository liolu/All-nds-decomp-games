/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov002_020e77f4(void *arg0, s8 arg1) {
    void **temp_r0_2;
    s32 var_r0;
    s32 var_r1;
    s32 temp_r0;
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 0x18C);
    temp_r0 = M2C_FIELD(temp_r2, u8 *, 0x14);
    if (arg1 == 0) {
        var_r1 = 1;
        var_r0 = temp_r0 | 1;
    } else {
        var_r1 = 0;
        var_r0 = temp_r0 & ~1;
    }
    M2C_FIELD(temp_r2, u8 *, 0x14)  = var_r0;
    M2C_FIELD(temp_r2, s16 *, 0x1C) = var_r1;
    temp_r0_2                       = M2C_FIELD(temp_r2, void ***, 0x24);
    M2C_FIELD(*temp_r0_2, M2C_UNK(**)(void **, M2C_UNK), 0x10)(temp_r0_2, 0x4C);
    M2C_FIELD(arg0, s8 *, 0x9F4) = arg1;
}
