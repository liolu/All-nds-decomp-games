/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020a5790();                    /* extern */
M2C_UNK func_020a5ff0();                            /* extern */
s32 func_020a5ff8();                                /* extern */

void func_020a5720(s32 arg0) {
    if (func_020a5ff8() == 0) {
        func_020a5ff0();
    }
    func_020a5790(arg0, 2);
}
