/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020212b4();                                /* extern */
s32 func_020247d0();                             /* extern */

s32 func_020247b0(s32 arg0) {
    if (func_020212b4() == 0x18F) {
        return 0;
    }
    return func_020247d0(arg0);
}
