/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020626e8();                            /* extern */
s32 func_020627cc();                                /* extern */

void func_020dcc00(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x5A) != 3) {
        func_020626e8();
        if (func_020627cc() == 0) {
            M2C_FIELD(arg0, u8 *, 0x5A) = (u8) (M2C_FIELD(arg0, u8 *, 0x5A) + 1);
        }
    }
}
