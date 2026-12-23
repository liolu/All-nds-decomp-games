/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02008440();                            /* extern */
s32 func_0200a288();                                /* extern */
M2C_UNK func_020c88e8();                            /* extern */

void func_020c8a24(void) {
    if (func_0200a288() != 0) {
        do {
            func_02008440();
        } while (func_0200a288() != 0);
    }
    func_020c88e8();
}
