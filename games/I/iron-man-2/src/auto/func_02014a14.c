/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020089e4();                            /* extern */
s32 func_0200a8cc();                                /* extern */
M2C_UNK func_020148cc();                            /* extern */

void func_02014a14(void) {
    if (func_0200a8cc() != 0) {
        do {
            func_020089e4();
        } while (func_0200a8cc() != 0);
    }
    func_020148cc();
}
