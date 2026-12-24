/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a67ec();                        /* extern */
s32 func_ov000_0220a654();                       /* extern */

s32 func_ov000_0220a628(s32 arg0) {
    if (func_ov000_0220a654(arg0 + 0x1038 + (0x3C * func_020a67ec(arg0, 0x34D))) == 0) {
        return 1;
    }
    return 0;
}
