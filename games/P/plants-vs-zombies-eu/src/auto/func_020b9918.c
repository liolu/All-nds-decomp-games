/* compiler: dsi/1.1 */
#include "m2c.h"

void func_020b9918(void *arg0) {
    void *temp_r2;

    temp_r2                                                = M2C_FIELD(arg0, void **, 0xB8);
    M2C_FIELD(temp_r2, s32 *, 0x88)                        = (s32) (M2C_FIELD(temp_r2, s32 *, 0x88) | 1);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), s16 *, 0x8C) = (s16) ((u32) (M2C_FIELD(arg0, s32 *, 0xC4) << 0x1E) >> 0x1E);
}
