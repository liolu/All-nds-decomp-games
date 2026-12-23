/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020cff14();                                /* extern */
s32 func_020cff38();                                /* extern */

s32 func_020cff5c(void) {
    s32 temp_r4;

    temp_r4 = func_020cff14();
    return (0x100 - temp_r4) - func_020cff38();
}
