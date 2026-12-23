/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_0204b3d8(void *arg0, s8 arg1, s8 arg2, s8 arg3) {
    void *temp_r4;

    temp_r4                     = arg0 + 0x54 + (arg1 * 8);
    M2C_FIELD(temp_r4, s8 *, 6) = arg2;
    M2C_FIELD(temp_r4, s8 *, 7) = arg3;
    if (arg2 != 0xFF) {
        M2C_FIELD((arg0 + (arg2 * 8)), s8 *, 0x5B) = arg1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x475) = arg1;
    }
    if (arg3 != 0xFF) {
        M2C_FIELD((arg0 + (arg3 * 8)), s8 *, 0x5A) = arg1;
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x476) = arg1;
}
