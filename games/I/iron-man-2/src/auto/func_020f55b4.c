/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020f5c2c();                 /* extern */

void func_020f55b4(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0xD4) = 1;
    if (M2C_FIELD(arg0, s32 *, 0x80) == 1) {
        M2C_FIELD(arg0, s32 *, 0x50) = (s32) M2C_FIELD(arg0, s32 *, 0xC4);
        M2C_FIELD(arg0, s32 *, 0x54) = (s32) M2C_FIELD(arg0, s32 *, 0xC8);
        M2C_FIELD(arg0, s32 *, 0x58) = (s32) M2C_FIELD(arg0, s32 *, 0xCC);
        func_020f5c2c(arg0, 0);
    }
}
