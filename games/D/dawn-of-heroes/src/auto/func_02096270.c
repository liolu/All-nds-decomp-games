/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02096228();                                /* extern */
s32 func_0209624c();                                /* extern */

s32 func_02096270(void) {
    s32 temp_r4;

    temp_r4 = func_02096228();
    return (0x100 - temp_r4) - func_0209624c();
}
