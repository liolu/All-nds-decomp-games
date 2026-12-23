/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02007674();                            /* extern */
s32 func_02008e64();                                /* extern */
M2C_UNK func_020120d0();                            /* extern */

void func_02012204(void) {
    if (func_02008e64() != 0) {
        do {
            func_02007674();
        } while (func_02008e64() != 0);
    }
    func_020120d0();
}
