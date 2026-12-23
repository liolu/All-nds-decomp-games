/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_02061d40(void *arg0) {
    u16 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u16 *, 0x80);
    if ((u32) temp_r1 < (u32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0xC)) {
        M2C_FIELD(arg0, u16 *, 0x80) = 0xFFFFU;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK(**)(void *, u16, s32), 0x38)(arg0, temp_r1, 0);
    }
}
