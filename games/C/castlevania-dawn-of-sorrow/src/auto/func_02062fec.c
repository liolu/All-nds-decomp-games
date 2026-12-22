/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern M2C_UNK data_0219c720;

void func_02062fec(s32 arg0) {
    s32 temp_r1;

    temp_r1                     = (arg0 * 0xC) + (s32) &data_0219c720;
    M2C_FIELD(temp_r1, u8 *, 8) = (u8) (M2C_FIELD(temp_r1, u8 *, 8) + 1);
}
