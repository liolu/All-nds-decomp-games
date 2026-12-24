/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
extern s16 data_0207c53c[];

s32 func_0206ac78(void) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r3;
    void *temp_r0_2;

    temp_r0_2 = (void *) func_0202f368();
    temp_r1   = M2C_FIELD(temp_r0_2, s32 *, 0x20);
    if (temp_r1 != 0) {
        if (temp_r1 == 1) {
            M2C_FIELD(M2C_FIELD(temp_r0_2, void **, 0x1C), s16 *, 0x1A) = 0;
            M2C_FIELD(temp_r0_2, s32 *, 0x20)                           = 2;
            return (s32) temp_r0_2;
        }
        if (temp_r1 == 3) {
            M2C_FIELD(temp_r0_2, s32 *, 0x24) = 0;
            M2C_FIELD(temp_r0_2, s32 *, 0x20) = 0;
            return (s32) temp_r0_2;
        }
        if (temp_r1 < 4) {
            return (s32) temp_r0_2;
        }
        M2C_FIELD(M2C_FIELD(temp_r0_2, void **, 0x1C), s16 *, 6) = (s16) (((temp_r1 - 4) * 0x10) + 0x60);
        M2C_FIELD(temp_r0_2, s32 *, 0x24)                        = 0;
        M2C_FIELD(temp_r0_2, s32 *, 0x20)                        = 0;
        return (s32) temp_r0_2;
    }
    M2C_FIELD(temp_r0_2, s32 *, 0x24) = (s32) (M2C_FIELD(temp_r0_2, s32 *, 0x24) + 1);
    if ((s32) M2C_FIELD(temp_r0_2, s32 *, 0x24) >= 0x20) {
        M2C_FIELD(temp_r0_2, s32 *, 0x24) = 0;
    }
    temp_r3                                                     = M2C_FIELD(temp_r0_2, s32 *, 0x24) << 0xF;
    temp_r1_2                                                   = data_0207c53c[((((s32) temp_r3 / 32) >> 4)) * 2] * 0x1F;
    temp_r0                                                     = ((s32) temp_r1_2 / 4096);
    M2C_FIELD(M2C_FIELD(temp_r0_2, void **, 0x1C), s16 *, 0x1A) = (s16) temp_r0;
    return temp_r0;
}
