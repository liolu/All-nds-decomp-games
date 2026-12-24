/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0204ddec(void *arg0, s8 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x1DA) == 1) {
        M2C_FIELD(arg0, u8 *, 0x1D2) = (u8) (0x64 - M2C_FIELD(arg0, u8 *, 0x1D2));
    }
    M2C_FIELD(arg0, u8 *, 0x1DA) = 3U;
    M2C_FIELD(arg0, s8 *, 0x1DB) = arg1;
}
