/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80c4();                 /* extern */
s32 func_020460a0();                                /* extern */
M2C_UNK func_020c8e80();                      /* extern */
M2C_UNK func_020cae30();            /* extern */

void func_020cdc5c(void *arg0) {
    if (*M2C_FIELD(arg0, s32 **, 0x14) != 0) {
        if (func_020460a0() == 0) {
            func_020cae30(arg0, 4, 2);
            return;
        }
        func_01ff80c4(arg0 + 0x14, 0);
    }
    func_020c8e80(arg0);
}
