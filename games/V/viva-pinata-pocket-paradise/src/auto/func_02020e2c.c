/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02020688();                                /* extern */
M2C_UNK func_02070d74();                         /* extern */
M2C_UNK func_02084958();                    /* extern */

s32 func_02020e2c(s32 arg0) {
    if (func_02020688() != 0) {
        func_02084958(arg0 + 0x33C, 0x10);
        func_02084958(arg0 + 0x34C, 1);
        func_02070d74(arg0 + 0x2B8);
        return 1;
    }
    return 0;
}
