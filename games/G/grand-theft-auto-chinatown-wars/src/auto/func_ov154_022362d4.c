/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c384();                    /* extern */
M2C_UNK func_0200c49c();                    /* extern */
s32 func_0205607c();                          /* extern */

void func_ov154_022362d4(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0xA4) == 0) {
        if (func_0205607c(arg0 + 0x168) != 0) {
            func_0200c384(func_0205607c(arg0 + 0x168), 1);
            func_0200c49c(func_0205607c(arg0 + 0x168), 5);
        }
        M2C_FIELD(arg0, s8 *, 0x4B2) = 1;
        M2C_FIELD(arg0, s8 *, 0x4B6) = 1;
    }
}
