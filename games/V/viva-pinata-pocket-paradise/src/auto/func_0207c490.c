/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0207c470();                        /* extern */

s32 func_0207c490(s32 arg0, s32 arg1) {
    if ((arg0 == 0x20) || (arg0 == 0) || (arg0 == 9) || (arg0 == 0xA) || (arg0 == 0xC) || (arg0 == 0xD) || (arg0 == 0xA0)) {
        return 1;
    }
    if (func_0207c470(arg1, arg0) != 0) {
        return 1;
    }
    return 0;
}
