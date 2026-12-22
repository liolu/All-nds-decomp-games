/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_020ef540;

void func_02006fec(s32 arg0) {
    s32 temp_r1;

    temp_r1                     = (arg0 * 0xC) + (s32) &data_020ef540;
    M2C_FIELD(temp_r1, u8 *, 8) = (u8) (M2C_FIELD(temp_r1, u8 *, 8) + 1);
}
