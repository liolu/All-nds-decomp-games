/* compiler: dsi/1.1 */
#include "m2c.h"

extern M2C_UNK data_02100380;

void func_02008400(s32 arg0) {
    s32 temp_r1;

    temp_r1                     = (arg0 * 0xC) + (s32) &data_02100380;
    M2C_FIELD(temp_r1, u8 *, 8) = (u8) (M2C_FIELD(temp_r1, u8 *, 8) + 1);
}
