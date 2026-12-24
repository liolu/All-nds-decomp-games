/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b7774();                        /* extern */

s32 func_ov011_022262cc(void) {
    s32 temp_r0;

    temp_r0 = func_020b7774(0, 3);
    switch (temp_r0) {                              /* irregular */
        case 0:
            return 0x4D3;
        case 1:
            return 0x4D4;
        case 2:
            return 0x4D5;
        default:
            return 0x4D3;
    }
}
