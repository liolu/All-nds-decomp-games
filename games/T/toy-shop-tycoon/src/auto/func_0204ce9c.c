/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

M2C_UNK func_0201f2c0();                            /* extern */
M2C_UNK *func_020270e8();                    /* extern */

M2C_UNK *func_0204ce9c(void *arg0, s32 arg1) {
    M2C_UNK *temp_r0;
    M2C_UNK *temp_r1_2;
    u32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u32 *, 0x24);
    if ((temp_r1 != -1U) && ((u32) M2C_FIELD(arg0, u32 *, 0x20) >= temp_r1)) {
        return NULL;
    }
    temp_r0 = func_020270e8(0x14);
    if (temp_r0 != NULL) {
        func_0201f2c0();
        M2C_FIELD(temp_r0, s32 *, 0x10) = arg1;
    }
    temp_r1_2                         = M2C_FIELD(arg0, M2C_UNK **, 0x1C);
    M2C_FIELD(temp_r0, M2C_UNK **, 4) = temp_r1_2;
    M2C_FIELD(temp_r0, M2C_UNK **, 0) = arg0 + 0x18;
    *temp_r1_2                        = temp_r0;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = temp_r0;
    M2C_FIELD(temp_r0, void **, 0xC)  = (void *) (arg0 + 0x14);
    M2C_FIELD(arg0, u32 *, 0x20)      = (u32) (M2C_FIELD(arg0, u32 *, 0x20) + 1);
    return temp_r0;
}
