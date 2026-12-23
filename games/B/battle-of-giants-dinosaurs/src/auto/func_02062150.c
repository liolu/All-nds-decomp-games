/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020b7d44;

M2C_UNK *func_02062150(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x124);
    if (temp_r0 != 0) {
        return temp_r0 + 0x14;
    }
    return &data_020b7d44;
}
