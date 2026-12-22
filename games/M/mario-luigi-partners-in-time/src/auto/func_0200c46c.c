/* compiler: 1.2/base */
#include "m2c.h"

void func_0200c46c(void *arg0, s32 arg1) {
    void *temp_r1;
    void *temp_r1_2;

    if (arg1 != 0) {
        temp_r1                        = M2C_FIELD(arg0, void **, 0x2C);
        M2C_FIELD(temp_r1, u8 *, 0x13) = (u8) (M2C_FIELD(temp_r1, u8 *, 0x13) | 0x10);
        return;
    }
    temp_r1_2                        = M2C_FIELD(arg0, void **, 0x2C);
    M2C_FIELD(temp_r1_2, u8 *, 0x13) = (u8) (M2C_FIELD(temp_r1_2, u8 *, 0x13) & ~0x10);
}
