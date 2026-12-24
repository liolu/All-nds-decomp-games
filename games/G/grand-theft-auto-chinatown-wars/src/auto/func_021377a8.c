/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02137760();                                /* extern */
s32 func_02137784();                                /* extern */

s32 func_021377a8(void) {
    s32 temp_r4;

    temp_r4 = func_02137760();
    return (0x100 - temp_r4) - func_02137784();
}
