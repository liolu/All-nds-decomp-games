/* compiler: 1.2/sp4 */
#include "m2c.h"

extern M2C_UNK data_020ea8d4;

void func_02014b30(s32 arg0) {
    s32 temp_r2;

    temp_r2                         = (arg0 * 0x48) + (s32) &data_020ea8d4;
    M2C_FIELD(temp_r2, s32 *, 0x3C) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x1C) + (M2C_FIELD(temp_r2, s32 *, 0x2C) & ~3));
    M2C_FIELD(temp_r2, s32 *, 0x40) = (s32) M2C_FIELD(temp_r2, s32 *, 0x1C);
    M2C_FIELD(temp_r2, s8 *, 0x46)  = 1;
}
