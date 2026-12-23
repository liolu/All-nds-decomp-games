/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020a36a8();                                /* extern */
s32 func_020a36d0();                             /* extern */

s32 func_020a3688(s32 arg0) {
    if ((func_020a36a8() != 0) || (func_020a36d0(arg0) != 0)) {
        return 1;
    }
    return 0;
}
