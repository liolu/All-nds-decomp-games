/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02076fc8();                            /* extern */

void func_0206c4c0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x3C) != 0) {
        func_02076fc8();
        M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    }
}
