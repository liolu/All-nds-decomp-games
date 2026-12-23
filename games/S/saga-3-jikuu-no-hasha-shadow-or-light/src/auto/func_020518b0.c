/* compiler: dsi/1.1 -O4,s -thumb */
#include "m2c.h"

extern M2C_UNK data_02146ec8;

s32 func_020518b0(s32 arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(&data_02146ec8, s32 *, 0x40) * M2C_FIELD(&data_02146ec8, s32 *, 0x34);
    return (M2C_FIELD(&data_02146ec8, s32 *, 0x34) * 2) + (temp_r4 * 2 * arg0) + (arg1 * temp_r4);
}
