#include "m2c.h"

s32 func_020214a8();                                /* extern */
s32 func_020214dc();                             /* extern */

s32 func_02020bf4(s32 arg0) {
    if ((arg0 >= 0) && (func_020214a8() != 0) && (func_020214dc(arg0) == 0)) {
        return 1;
    }
    return 0;
}
