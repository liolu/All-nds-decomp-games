/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02078b34();                   /* extern */
s32 func_02079e84();                                /* extern */

s32 func_02078b98(s32 arg0) {
    if (func_02079e84() != 0) {
        return func_02078b34(arg0, 1, 4);
    }
    return 0;
}
