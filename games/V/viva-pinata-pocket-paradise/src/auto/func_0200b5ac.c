/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02022ba0();                                /* extern */
M2C_UNK func_0207709c();                    /* extern */
M2C_UNK func_02084958();                    /* extern */

s32 func_0200b5ac(s32 arg0) {
    if (func_02022ba0() != 0) {
        func_0207709c(arg0, 5);
        func_02084958(arg0 + 0x142, 1);
        return 1;
    }
    return 0;
}
