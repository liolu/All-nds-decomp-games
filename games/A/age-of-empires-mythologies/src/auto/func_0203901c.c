/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_02038f88();                                /* extern */

s32 func_0203901c(void) {
    if (func_02038f88() >= 0x50U) {
        return 1;
    }
    return 0;
}
