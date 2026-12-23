/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201bd58();                                /* extern */

s32 func_0201bd74(void) {
    s32 temp_r0;
    s32 temp_r1;

    temp_r0 = func_0201bd58();
    temp_r1 = temp_r0 >> 0x1F;
    return (temp_r0 ^ temp_r1) - temp_r1;
}
