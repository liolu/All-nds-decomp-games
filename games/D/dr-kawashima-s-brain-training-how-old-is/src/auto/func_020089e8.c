/* compiler: 1.2/sp3 */
#include "m2c.h"

extern M2C_UNK data_020d8060;

void func_020089e8(s32 arg0) {
    M2C_UNK (*temp_r1)(s32);
    s32 temp_r3;

    temp_r3 = ((u8) arg0 * 0xC) + (s32) &data_020d8060;
    if ((u8) (arg0 >> 8) != M2C_FIELD(temp_r3, u8 *, 8)) {
        return;
    }
    temp_r1 = M2C_FIELD(temp_r3, M2C_UNK(**)(s32), 0);
    if (temp_r1 == 0) {
        return;
    }
    temp_r1(M2C_FIELD(temp_r3, s32 *, 4));
}
