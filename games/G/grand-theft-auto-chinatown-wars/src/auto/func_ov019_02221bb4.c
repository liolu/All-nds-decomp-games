/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov019_02221890();                /* extern */
s32 func_ov019_02221994();                          /* extern */

void func_ov019_02221bb4(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 0x29) == 0) && (M2C_FIELD(arg0, u8 *, 0x2A) == 0)) {
        M2C_FIELD(arg0, u8 *, 0x2A)  = 1U;
        M2C_FIELD(arg0, s32 *, 0x20) = (s32) (func_ov019_02221994() + 0x3C);
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (func_ov019_02221994() + 0x2D);
        func_ov019_02221890(arg0);
    }
}
