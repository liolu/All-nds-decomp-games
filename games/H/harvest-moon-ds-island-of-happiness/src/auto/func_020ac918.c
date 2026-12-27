#include "m2c.h"

s32 func_020add4c();                                /* extern */
s32 func_020b56d4();                             /* extern */

s32 func_020ac918(s32 arg0) {
    if ((func_020add4c() != 0) && (func_020b56d4(arg0 + 0x28) != 0)) {
        return 1;
    }
    return 0;
}
