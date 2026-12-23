/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020ee16c();                             /* extern */
s32 func_020ee17c();                                /* extern */

s32 func_020ee1a8(s32 arg0) {
    if (func_020ee17c() == 3) {
        if ((func_020ee16c(arg0) & 4) == 4) {
            return 1;
        }
        return 0;
    }
    return 0;
}
