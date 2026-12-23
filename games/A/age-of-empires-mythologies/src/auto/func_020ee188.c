/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020ee1a8();                                /* extern */
s32 func_020ee1d0();                             /* extern */

s32 func_020ee188(s32 arg0) {
    if ((func_020ee1a8() != 0) && (func_020ee1d0(arg0) != 0)) {
        return 1;
    }
    return 0;
}
