/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02025ba4();                         /* extern */
M2C_UNK func_02025bf4();                            /* extern */
s32 func_02025ce0();                                /* extern */

void func_02025cbc(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_02025bf4();
        func_02025ba4(9);
        return;
    }
    if (func_02025ce0() == 0) {
        func_02025ba4(9);
    }
}
