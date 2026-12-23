/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02108e10();                             /* extern */

s32 func_021093f0(s32 arg0) {
    if (func_02108e10() != 7) {
        return 1;
    }
    if (func_02108e10(arg0) != 6) {
        return 1;
    }
    return 0;
}
