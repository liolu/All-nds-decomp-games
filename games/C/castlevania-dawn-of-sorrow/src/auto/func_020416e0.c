/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020086c0();                    /* extern */
M2C_UNK func_02008cc0();                         /* extern */
s32 func_0201840c();                                /* extern */
s32 func_02018768();                             /* extern */
M2C_UNK func_02020674();                            /* extern */
s32 func_02060374();                         /* extern */

void func_020416e0(void) {
    s32 temp_r4;

    if (func_0201840c() != 0) {
        func_02020674();
        return;
    }
    temp_r4 = func_02060374(0) + 0x3400;
    func_020086c0(func_02018768(0x16B), temp_r4);
    func_02008cc0(temp_r4);
}
