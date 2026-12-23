/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

u8 func_020b9694(s32 *arg0) {
    s32 temp_r0;

    temp_r0 = *arg0;
    if (temp_r0 != 0x54) {
        return (u8) temp_r0;
    }
    return 0xFFU;
}
