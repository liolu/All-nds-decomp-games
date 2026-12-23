/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

extern M2C_UNK data_02136180;

void func_02011b6c(s32 arg0) {
    void *temp_r1;

    temp_r1                     = (M2C_UNK *) ((s8 *) &data_02136180 + (0xC * arg0));
    M2C_FIELD(temp_r1, u8 *, 8) = (u8) (M2C_FIELD(temp_r1, u8 *, 8) + 1);
}
