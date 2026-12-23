/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020503bc(void *arg0) {
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 0x3C);
    if (M2C_FIELD(arg0, s32 *, 0x40) == 0) {
        M2C_FIELD(temp_r1, u8 *, 0x44) = (u8) (0x10 | M2C_FIELD(temp_r1, u8 *, 0x44));
        return;
    }
    M2C_FIELD(temp_r1, u8 *, 0x44) = (u8) (0x20 | M2C_FIELD(temp_r1, u8 *, 0x44));
}
