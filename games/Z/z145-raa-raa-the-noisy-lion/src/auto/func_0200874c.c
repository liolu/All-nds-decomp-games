/* compiler: dsi/1.1 */
#include "m2c.h"

extern M2C_UNK data_0207bca0;

void func_0200874c(s32 arg0) {
    s32 temp_r1;

    temp_r1                     = (arg0 * 0xC) + (s32) &data_0207bca0;
    M2C_FIELD(temp_r1, u8 *, 8) = (u8) (M2C_FIELD(temp_r1, u8 *, 8) + 1);
}
