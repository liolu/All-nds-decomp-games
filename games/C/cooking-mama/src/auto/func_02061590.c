/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
s32 func_0201e140();
extern s16 data_0207c53c[];
extern M2C_UNK func_020614ec;

void func_02061590(void) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r4;
    void *temp_r2;

    temp_r4 = func_0202f368();
    if (func_0201e140() != 0) {
        return;
    }
    M2C_FIELD(temp_r4, s32 *, 0x3C) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x3C) + 1);
    temp_r0                         = M2C_FIELD(temp_r4, s32 *, 0x3C);
    temp_r1                         = data_0207c53c[((s32) (((temp_r0 << 0xE) / 24) + 0x4000) >> 4) * 2] * 0x84;
    M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x1C), s16 *, 8) =
        (s16) ((M2C_FIELD(temp_r4, s32 *, 0x38) + 0x48) - ((s32) temp_r1 / 4096));
    M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x20), s16 *, 8) = (s16) M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x1C), s16 *, 8);
    if (M2C_FIELD(temp_r4, s32 *, 0x3C) != 0x18) {
        return;
    }
    M2C_FIELD(temp_r4, s32 *, 0x3C)   = 0;
    temp_r2                           = M2C_FIELD(temp_r4, void **, 0x24);
    M2C_FIELD(temp_r2, s32 *, 0x30)   = (s32) (M2C_FIELD(temp_r2, s32 *, 0x30) + 1);
    M2C_FIELD(temp_r4, M2C_UNK **, 0) = &func_020614ec;
}
