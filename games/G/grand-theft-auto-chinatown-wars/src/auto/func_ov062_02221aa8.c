/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                                /* extern */
M2C_UNK func_020acb28();                    /* extern */
M2C_UNK func_020ad0b8();               /* extern */

s32 func_ov062_02221aa8(s32 arg0) {
    if ((func_020a74d8() != 0) && (func_020a6f30(arg0) != 0)) {
        func_020acb28(arg0, 1);
        func_020ad0b8(arg0, 4, 5);
        return 1;
    }
    return 0;
}
