/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern M2C_UNK data_020f4e40;

void func_020afa2c(s32 arg0) {
    void *temp_r1;

    temp_r1                     = (M2C_UNK *) ((s8 *) &data_020f4e40 + (0xC * arg0));
    M2C_FIELD(temp_r1, u8 *, 8) = (u8) (M2C_FIELD(temp_r1, u8 *, 8) + 1);
}
