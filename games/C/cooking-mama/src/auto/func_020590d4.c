/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
extern s16 data_0207c53c[];

void func_020590d4(void) {
    s32 temp_r1;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r3_4;
    s32 temp_r3_5;
    void *temp_r0;

    temp_r0 = (void *) func_0202f368();
    temp_r1 = M2C_FIELD(temp_r0, s32 *, 0x2C);
    if (temp_r1 == 0x20) {
        return;
    }
    M2C_FIELD(temp_r0, s32 *, 0x2C) += 1;
    if (M2C_FIELD(temp_r0, s16 *, 0x24) & 1) {
        temp_r3                                                = M2C_FIELD(temp_r0, s32 *, 0x2C) << 0xE;
        temp_r3_2                                              = data_0207c53c[((((s32) temp_r3 / 32) >> 4)) * 2] << 6;
        M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x1C), s16 *, 6) = (s16) (((s32) temp_r3_2 / 4096) + 0x80);
    } else {
        temp_r3_3                                              = M2C_FIELD(temp_r0, s32 *, 0x2C) << 0xE;
        temp_r3_4                                              = data_0207c53c[((((s32) temp_r3_3 / 32) >> 4)) * 2] << 6;
        M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x1C), s16 *, 6) = (s16) (0x80 - ((s32) temp_r3_4 / 4096));
    }
    temp_r3_5                                                 = M2C_FIELD(temp_r0, s32 *, 0x2C) * 0x1F;
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x1C), s16 *, 0x1A) = (s16) (0x1F - ((s32) temp_r3_5 / 32));
}
