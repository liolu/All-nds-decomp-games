#include "m2c.h"

M2C_UNK func_01ffa6fc();                         /* extern */
M2C_UNK func_0208fe30();                         /* extern */
M2C_UNK func_020b21a0();                            /* extern */
M2C_UNK func_020b2268();                            /* extern */
s32 func_020b895c();                                /* extern */

void func_020b8740(void) {
    s32 temp_r4;

    temp_r4 = func_020b895c();
    func_0208fe30(0x10018);
    func_01ffa6fc(temp_r4);
    func_020b21a0();
    func_020b2268();
}
