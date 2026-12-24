/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0212c31c();
extern M2C_UNK data_021f94e4;

s32 func_02129658(void) {
    s32 temp_r1;
    u8 temp_r0_2;
    void *temp_r0;

    temp_r0 = M2C_FIELD(M2C_FIELD(&data_021f94e4, void **, 4), void **, 0xA4);
    if (temp_r0 != NULL) {
        if (M2C_FIELD(temp_r0, u8 *, 9) != 0) {
            return func_0212c31c((s32) temp_r0);
        }
        temp_r1 = M2C_FIELD(temp_r0, s32 *, 0x44);
        if ((temp_r1 != 0) || (temp_r0_2 = M2C_FIELD(temp_r0, u8 *, 8), (temp_r0_2 == 4)) ||
            ((u32) (u8) (temp_r0_2 + 0xF6) <= 1U)) {
            return temp_r1;
        }
        return -1;
    }
    return 0;
}
