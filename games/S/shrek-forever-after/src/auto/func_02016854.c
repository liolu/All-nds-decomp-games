/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

u16 *func_02016020();                            /* extern */
s32 func_02016534();                             /* extern */
s32 func_02016570();                                /* extern */

s32 func_02016854(s32 arg0) {
    u32 temp_r0;

    if (func_02016570() != 0) {
        if (((u32) (*func_02016020(arg0) << 0x10) >> 0x1E) == 0) {
            return 0x10;
        }
        return 0x20;
    }
    temp_r0 = (u32) (*func_02016020(arg0) << 0x10) >> 0x1E;
    if ((temp_r0 == 0) || (temp_r0 == 2)) {
        return 0x20 >> func_02016534(arg0);
    }
    return 0x40 >> func_02016534(arg0);
}
