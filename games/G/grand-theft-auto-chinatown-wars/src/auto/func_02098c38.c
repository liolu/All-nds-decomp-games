/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021ee314;

void func_02098c38(u32 *arg0) {
    u32 temp_r2;

    temp_r2 = (u32) M2C_FIELD(&data_021ee314, u32 *, 0x6C) >> 0xF;
    *arg0   = temp_r2;
    if ((s32) temp_r2 < 0x3000) {
        *arg0 = 0x3000;
    }
}
