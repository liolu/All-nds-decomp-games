/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02070c70();                                /* extern */

s32 func_02077a5c(s32 arg0, s32 arg1) {
    if (func_02070c70() >= arg1) {
        return 1;
    }
    return 0;
}
