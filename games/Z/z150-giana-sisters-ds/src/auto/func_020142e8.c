/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02014358();                    /* extern */
M2C_UNK func_02014bd0();                            /* extern */
s32 func_02014bd8();                                /* extern */

void func_020142e8(s32 arg0) {
    if (func_02014bd8() == 0) {
        func_02014bd0();
    }
    func_02014358(arg0, 2);
}
