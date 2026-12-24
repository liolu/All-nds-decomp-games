/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021fb340;

void func_021378a8(s32 arg0) {
    void *temp_r1;

    temp_r1                     = (M2C_UNK *) ((s8 *) &data_021fb340 + (0xC * arg0));
    M2C_FIELD(temp_r1, u8 *, 8) = (u8) (M2C_FIELD(temp_r1, u8 *, 8) + 1);
}
