/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

u32 func_02051724();                        /* extern */

s32 func_0204f8f0(s32 *arg0) {
    u32 temp_r0;

    temp_r0 = func_02051724(*arg0, 0x20);
    if (temp_r0 < 0x20U) {
        return 0;
    }
    return (temp_r0 - 0x20) & ~0x1F;
}
