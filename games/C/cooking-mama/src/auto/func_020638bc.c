/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
s32 func_0202b024();
extern M2C_UNK data_0207c53c;
extern M2C_UNK data_02112994;
extern M2C_UNK func_020638a0;
extern M2C_UNK func_020638b0;

void func_020638bc(void) {
    s16 var_r2;
    s32 temp_ip;
    s32 temp_lr;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r4;

    temp_r4                                                = func_0202f368();
    M2C_FIELD(temp_r4, s32 *, 0x1C)                        = func_0202b024(1, &data_02112994, 0, 1, 0);
    temp_r1                                                = M2C_FIELD(temp_r4, s32 *, 0x20) << 0x10;
    temp_lr                                                = ((s32) (u16) ((((s32) temp_r1 / 16)) + 0x8800) >> 4) * 2;
    temp_ip                                                = *((s16 *) ((s8 *) &data_0207c53c + ((temp_lr + 1) * 2))) * 0x30;
    M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x1C), s16 *, 6)   = (s16) ((((s32) temp_ip / 4096)) + 0x80);
    temp_r1_2                                              = *((s16 *) ((s8 *) &data_0207c53c + (temp_lr * 2))) * 0x30;
    M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x1C), s16 *, 8)   = (s16) ((((s32) temp_r1_2 / 4096)) + 0x80);
    M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x1C), s16 *, 0xA) = 5;
    if (M2C_FIELD(temp_r4, s32 *, 0x20) == 0) {
        var_r2 = 0x1F;
    } else {
        var_r2 = 0;
    }
    M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x1C), s16 *, 0x1A) = var_r2;
    M2C_FIELD(temp_r4, M2C_UNK **, 0x14)                    = &func_020638a0;
    M2C_FIELD(temp_r4, M2C_UNK **, 0)                       = &func_020638b0;
}
