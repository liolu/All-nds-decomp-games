/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6f30();                          /* extern */
s32 func_020a74d8();                          /* extern */
s32 func_ov045_02225ea8();                    /* extern */

void func_ov045_02225e20(void *arg0) {
    if ((func_020a74d8(arg0 + 0x380) != 0) && (func_020a6f30(arg0 + 0x380) == 0)) {
        M2C_FIELD(arg0, s32 *, 0x410) = 1;
        return;
    }
    if ((func_020a74d8(arg0 + 0x388) != 0) && (func_020a6f30(arg0 + 0x388) == 0)) {
        M2C_FIELD(arg0, s32 *, 0x410) = 2;
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x404) != 0) {
        M2C_FIELD(arg0, s32 *, 0x410) = 3;
        return;
    }
    if (func_ov045_02225ea8(arg0 + 0x1FC) == 3) {
        M2C_FIELD(arg0, s32 *, 0x410) = 4;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x410) = 0;
}
