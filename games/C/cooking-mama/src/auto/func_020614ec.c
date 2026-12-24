/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
extern s16 data_0207c53c[];
extern M2C_UNK func_020613f4;

void func_020614ec(void) {
    s32 temp_r3;
    s32 temp_r3_2;
    void *temp_r0;

    temp_r0 = (void *) func_0202f368();
    if (M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x24), s32 *, 0x24) == 0) {
        return;
    }
    M2C_FIELD(temp_r0, s32 *, 0x3C) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x3C) + 1);
    temp_r3                         = M2C_FIELD(temp_r0, s32 *, 0x3C) << 0xF;
    temp_r3_2                       = data_0207c53c[((((s32) temp_r3 / 8) >> 4)) * 2] * 4;
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x1C), s16 *, 8) =
        (s16) (M2C_FIELD(temp_r0, s32 *, 0x38) + 0x48 + ((s32) temp_r3_2 / 4096));
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x20), s16 *, 8) = (s16) M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x1C), s16 *, 8);
    if (M2C_FIELD(temp_r0, s32 *, 0x3C) == 8) {
        M2C_FIELD(temp_r0, s32 *, 0x3C)   = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &func_020613f4;
    }
}
