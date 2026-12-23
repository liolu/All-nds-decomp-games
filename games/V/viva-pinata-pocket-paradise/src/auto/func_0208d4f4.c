/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020d5aa0;

void func_0208d4f4(s32 arg0) {
    void *temp_r1;

    temp_r1                     = (M2C_UNK *) ((s8 *) &data_020d5aa0 + (0xC * arg0));
    M2C_FIELD(temp_r1, u8 *, 8) = (u8) (M2C_FIELD(temp_r1, u8 *, 8) + 1);
}
