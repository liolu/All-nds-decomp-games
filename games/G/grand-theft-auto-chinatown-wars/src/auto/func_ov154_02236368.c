/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov154_02236368(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0xA4) == 0) {
        M2C_FIELD(arg0, s8 *, 0x4B3)  = 1;
        M2C_FIELD(arg0, s32 *, 0x4B8) = arg1;
    }
}
