/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02106768();                    /* extern */
M2C_UNK func_02106fc8();                            /* extern */
s32 func_02106fd0();                                /* extern */

void func_021066f8(s32 arg0) {
    if (func_02106fd0() == 0) {
        func_02106fc8();
    }
    func_02106768(arg0, 2);
}
