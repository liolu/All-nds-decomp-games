/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02015e40();                          /* extern */
s32 func_02015e44();                                /* extern */
s32 func_02165670();                        /* extern */

void func_0206fd78(void *arg0) {
    s32 temp_r4;

    if (M2C_FIELD(arg0, void **, 0x14) != NULL) {
        temp_r4                      = func_02015e44();
        M2C_FIELD(arg0, s32 *, 0x5C) = func_02165670(M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), u8 *, 0xC) << 0xC,
                                                     ((temp_r4 + 1) - func_02015e40(M2C_FIELD(arg0, void **, 0x14))) << 0xC);
    }
}
