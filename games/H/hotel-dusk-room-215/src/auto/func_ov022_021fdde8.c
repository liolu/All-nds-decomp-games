#include "m2c.h"

extern M2C_UNK data_ov022_02201f00;
extern M2C_UNK data_ov022_02202060;

s32 func_ov022_021fdde8(void *arg0) {
    s32 temp_r0;

    temp_r0                       = M2C_FIELD(arg0, s32 *, 0x47C) - 0x15;
    M2C_FIELD(arg0, s32 *, 0x47C) = temp_r0;
    if ((M2C_FIELD(&data_ov022_02202060, f32 *, 4) - ((f32) temp_r0 / 4096.0f)) >
        ((M2C_FIELD(&data_ov022_02201f00, f32 *, 0xC) + M2C_FIELD(&data_ov022_02201f00, f32 *, 4)) - 0.1f)) {
        M2C_FIELD(arg0, s16 *, 0x2A8) = 5;
        M2C_FIELD(arg0, s16 *, 0x2AC) = -1;
        M2C_FIELD(arg0, s16 *, 0x2AA) = 0;
    }
    return 0;
}
