/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02022ba0();                                /* extern */
M2C_UNK func_0207709c();                    /* extern */
M2C_UNK func_02084958();                    /* extern */

s32 func_02006b8c(s32 arg0) {
    if (func_02022ba0() != 0) {
        func_0207709c(arg0, 0x45);
        func_02084958(arg0 + 0x1B4, 1);
        func_02084958(arg0 + 0x1B5, 1);
        func_02084958(arg0 + 0x1B6, 1);
        return 1;
    }
    return 0;
}
