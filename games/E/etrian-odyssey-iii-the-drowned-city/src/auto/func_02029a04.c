/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_020fe780;

s32 func_02029a04(s32 arg0) {
    s32 temp_r3;

    temp_r3 = M2C_FIELD(M2C_FIELD(&data_020fe780, void **, 4), s32 *, 0x121C);
    M2C_FIELD(M2C_FIELD(&data_020fe780, void **, 4), s32 *, 0x121C) = (s32) (temp_r3 + arg0);
    return temp_r3;
}
