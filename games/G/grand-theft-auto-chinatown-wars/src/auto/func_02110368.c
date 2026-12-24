/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02110358();                                /* extern */

s32 func_02110368(void) {
    return func_02110358() & 3;
}
