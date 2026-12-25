/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_02076100(void *arg0) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 4);
    if (((u32) (M2C_FIELD(temp_r0, u8 *, 0x148) << 0x1C) >> 0x1F) != 0) {
        return;
    }
    if (M2C_FIELD(temp_r0, u8 *, 0x143) == 0) {
        M2C_FIELD((void *) 0x04000000, s32 *, 0) =
            (s32) ((M2C_FIELD((void *) 0x04000000, s32 *, 0) & ~0x1F00) | ((M2C_FIELD(temp_r0, u8 *, 0x141) | 4) << 8));
        *(volatile u32 *) 0x04001000 =
            (s32) ((*(volatile u32 *) 0x04001000 & ~0x1F00) | ((M2C_FIELD(temp_r0, u8 *, 0x142) | 4) << 8));
    } else {
        M2C_FIELD((void *) 0x04000000, s32 *, 0) =
            (s32) ((M2C_FIELD((void *) 0x04000000, s32 *, 0) & ~0x1F00) | ((M2C_FIELD(temp_r0, u8 *, 0x141) | 8) << 8));
        *(volatile u32 *) 0x04001000 =
            (s32) ((*(volatile u32 *) 0x04001000 & ~0x1F00) | ((M2C_FIELD(temp_r0, u8 *, 0x142) | 0x10) << 8));
    }
    M2C_FIELD(temp_r0, u8 *, 0x143) ^= 1;
    M2C_FIELD(temp_r0, u8 *, 0x148) |= 8;
}
