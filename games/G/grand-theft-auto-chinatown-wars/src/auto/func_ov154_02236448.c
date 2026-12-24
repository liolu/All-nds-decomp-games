/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov154_02235bbc();           /* extern */

void func_ov154_02236448(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0xA4) == 0) {
        M2C_FIELD(arg0, u8 *, 0xA4) = 1U;
        func_ov154_02235bbc(arg0, 3);
        M2C_FIELD(arg0, s32 *, 0xA0) = 0x2F;
    }
    M2C_FIELD(arg0, s8 *, 0x4B0)  = 0;
    M2C_FIELD(arg0, s8 *, 0x4B1)  = 0;
    M2C_FIELD(arg0, s8 *, 0x4B3)  = 0;
    M2C_FIELD(arg0, s8 *, 0x4B2)  = 0;
    M2C_FIELD(arg0, s8 *, 0x4B5)  = 0;
    M2C_FIELD(arg0, s32 *, 0x4BC) = 0;
}
