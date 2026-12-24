/* compiler: 1.2/sp4 */
#include "m2c.h"
s32 func_02000d54();
extern M2C_UNK data_0207c53c;
extern M2C_UNK data_0210ddc4;

s32 func_0203ed34(s32 arg0, s32 arg1) {
    s32 temp_r6;
    s32 temp_r5;
    s32 temp_r4;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r2_3;

    temp_r6 = arg0 - M2C_FIELD(M2C_FIELD(&data_0210ddc4, s8 **, 0x28), s16 *, 6);
    temp_r2 =
        *(s16 *) ((s8 *) &data_0207c53c +
                  ((((func_02000d54((arg1 - M2C_FIELD(M2C_FIELD(&data_0210ddc4, s8 **, 0x28), s16 *, 8)) * 2, temp_r6) >> 4) *
                     2) +
                    1) *
                   2)) *
        0x30;
    temp_r5   = (s32) (temp_r2 + ((u32) (temp_r2 >> 0xB) >> 0x14)) >> 0xC;
    temp_r4   = arg1 - M2C_FIELD(M2C_FIELD(&data_0210ddc4, s8 **, 0x28), s16 *, 8);
    temp_r2_2 = *(s16 *) ((s8 *) &data_0207c53c + ((func_02000d54(temp_r4, temp_r6) >> 4) * 4)) * 0x18;
    temp_r2_3 = (s32) (temp_r2_2 + ((u32) (temp_r2_2 >> 0xB) >> 0x14)) >> 0xC;
    if ((s32) ((temp_r6 * temp_r6) + (temp_r4 * temp_r4)) < (s32) ((temp_r5 * temp_r5) + (temp_r2_3 * temp_r2_3))) {
        return (s32) (1);
    }
    return (s32) (0);
}
