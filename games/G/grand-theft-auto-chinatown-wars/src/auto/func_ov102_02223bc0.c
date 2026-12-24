/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov102_02223bc0(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x1C) < 2) {
        M2C_FIELD(arg0, s32 *, 0x54) = 0x168;
    } else if (M2C_FIELD(arg0, u8 *, 0x50) != 0) {
        M2C_FIELD(arg0, s32 *, 0x54) = 0xF0;
    } else {
        M2C_FIELD(arg0, s32 *, 0x54) = 0xB4;
    }
    M2C_FIELD(arg0, u8 *, 0x50) = 0U;
}
