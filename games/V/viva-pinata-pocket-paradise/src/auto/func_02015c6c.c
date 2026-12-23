/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02015c6c(void *arg0) {
    void *temp_r1;

    if (M2C_FIELD(arg0, s32 *, 0x30C) == 3) {
        temp_r1 = M2C_FIELD(arg0, void **, 0x244);
        if ((M2C_FIELD(arg0, s16 *, 0x3F4) == M2C_FIELD(temp_r1, s16 *, 0xE)) &&
            (0x40 & ((u32) (M2C_FIELD(temp_r1, u8 *, 0x74) << 0x19) >> 0x19)) && (M2C_FIELD(temp_r1, s16 *, 0x24) != 0)) {
            M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK(**)(void *, s32, s32, s32), 0x84)(arg0, 1, 3, 0xA);
        }
    }
}
