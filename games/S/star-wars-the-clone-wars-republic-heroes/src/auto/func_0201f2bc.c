/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK func_02068600;

s32 func_0201f2bc(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;

    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x10) - 1;
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r1;
    temp_r1_2                    = M2C_FIELD((arg0 + (temp_r1 * 4)), s32 *, 0x14);
    if (temp_r1_2 > 0) {
        M2C_FIELD(arg0, s32 *, 0x78)     = temp_r1_2;
        M2C_FIELD(arg0, M2C_UNK **, 0xC) = &func_02068600;
        return 1;
    }
    return 0;
}
