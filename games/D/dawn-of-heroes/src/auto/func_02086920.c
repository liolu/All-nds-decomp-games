/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02086340();                             /* extern */

s32 func_02086920(s32 arg0) {
    if (func_02086340() != 7) {
        return 1;
    }
    if (func_02086340(arg0) != 6) {
        return 1;
    }
    return 0;
}
