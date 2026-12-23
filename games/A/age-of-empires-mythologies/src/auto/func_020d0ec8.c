/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020ee5f8();                             /* extern */

s32 func_020d0ec8(s32 arg0) {
    if (func_020ee5f8(arg0 + 4) != 0) {
        return 1;
    }
    return 0;
}
