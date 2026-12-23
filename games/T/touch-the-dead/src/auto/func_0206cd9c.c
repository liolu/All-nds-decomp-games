/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0206cd58();                                /* extern */

s32 func_0206cd9c(void *arg0, s32 arg1) {
    if (arg1 > 0) {
        return (M2C_FIELD(arg0, s32 *, 0xC) + (arg1 * 8)) - 8;
    }
    return func_0206cd58();
}
