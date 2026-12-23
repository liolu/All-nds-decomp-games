/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200101c();                    /* extern */
s32 func_02064964();                                /* extern */

s32 func_020136a8(s32 arg0, s32 arg1, s32 arg2) {
    switch (arg2) {                                 /* irregular */
        case 1:
            func_0200101c(arg0 + 0x7C, func_02064964());
            return 0;
        case 2:
            func_0200101c(arg0 + 0x7C, func_02064964());
            return 0;
        default:
            return 1;
    }
}
