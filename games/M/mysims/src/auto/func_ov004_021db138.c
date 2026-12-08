/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern M2C_UNK data_ov004_021e4dac;

s32 func_ov004_021db138(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_ip;
    s32 temp_lr;
    s32 temp_r4;

    if (M2C_FIELD(arg0, u8 *, 0x2D) != 0) {
        temp_r4 = (M2C_FIELD(arg0, s32 *, 8) * 0xE) + (s32) &data_ov004_021e4dac;
        temp_ip = M2C_FIELD(arg0, s32 *, 0x18);
        temp_lr = M2C_FIELD(arg0, s32 *, 0x14);
        if (((s32) (M2C_FIELD(temp_r4, s16 *, 8) + (temp_ip >> 0xC)) <= arg2) &&
            (arg2 < (s32) (M2C_FIELD(temp_r4, s16 *, 0xC) + (temp_ip >> 0xC))) &&
            ((s32) (M2C_FIELD(temp_r4, s16 *, 6) + (temp_lr >> 0xC)) <= arg1) &&
            (arg1 < (s32) (M2C_FIELD(temp_r4, s16 *, 0xA) + (temp_lr >> 0xC)))) {
            return 1;
        }
    }
    return 0;
}
