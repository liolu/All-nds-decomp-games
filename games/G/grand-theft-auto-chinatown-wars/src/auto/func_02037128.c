/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02037128(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    u8 temp_r1;

    if (((u32) (M2C_FIELD(arg0, s32 *, 0x1F0) * 2) >> 0x1F) != 0) {
        M2C_FIELD(arg0, u8 *, 0xED2) = 0x5AU;
    }
    temp_r0 = M2C_FIELD(*M2C_FIELD((arg0 + 0xD8 + (M2C_FIELD(arg0, u8 *, 0xD8) * 4)), void ***, 0x14), s32(**)(),
                        0x1C)(M2C_FIELD((arg0 + 0xD8 + (M2C_FIELD(arg0, u8 *, 0xD8) * 4)), void ***, 0x14));
    if (((u32) (M2C_FIELD(arg0, s32 *, 0x1F0) * 2) >> 0x1F) != 0) {
        if ((temp_r0 == 5) || (temp_r0 == 7)) {
            *(M2C_UNK *) arg1            = (s32) ((0x111 * M2C_FIELD(arg0, u8 *, 0x14C)) + 0xEA);
            M2C_FIELD(arg0, u8 *, 0xED2) = 0U;
            return 1;
        }
        if ((u32) (temp_r0 - 8) <= 1U) {
            *(M2C_UNK *) arg1            = (s32) ((0x111 * M2C_FIELD(arg0, u8 *, 0x14C)) + 0xEF);
            M2C_FIELD(arg0, u8 *, 0xED2) = 0U;
            return 1;
        }
        if (temp_r0 == 6) {
            *(M2C_UNK *) arg1            = (s32) ((0x111 * M2C_FIELD(arg0, u8 *, 0x14C)) + 0xE7);
            M2C_FIELD(arg0, u8 *, 0xED2) = 0U;
            return 1;
        }
        goto block_10;
    }
block_10:
    if ((M2C_FIELD(arg0, u8 *, 0x209) == 3) || (temp_r0 != 0)) {
        M2C_FIELD(arg0, u8 *, 0xED2) = 0U;
    }
    temp_r1 = M2C_FIELD(arg0, u8 *, 0xED2);
    if (temp_r1 != 0) {
        M2C_FIELD(arg0, u8 *, 0xED2) = (u8) (temp_r1 - 1);
        *(M2C_UNK *) arg1            = (s32) ((0x111 * M2C_FIELD(arg0, u8 *, 0x14C)) + 0x68);
        *(M2C_UNK *) arg2            = (s32) ((0x111 * M2C_FIELD(arg0, u8 *, 0x14C)) + 0x69);
        return 1;
    }
    return 0;
}
