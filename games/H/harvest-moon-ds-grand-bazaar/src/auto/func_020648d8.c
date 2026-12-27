#include "m2c.h"

extern M2C_UNK data_02157d60;
extern s8 data_0226b642;

void func_020648d8(s8 arg0) {
    M2C_FIELD(&data_02157d60, s8 *, 0x72) = (s8) (M2C_FIELD(&data_02157d60, s8 *, 0x72) + arg0);
    if ((s32) M2C_FIELD(&data_02157d60, s8 *, 0x72) < -0x64) {
        M2C_FIELD(&data_02157d60, s8 *, 0x72) = -0x64;
    }
    if ((s32) M2C_FIELD(&data_02157d60, s8 *, 0x72) > 0x64) {
        M2C_FIELD(&data_02157d60, s8 *, 0x72) = 0x64;
    }
    data_0226b642 = arg0;
}
