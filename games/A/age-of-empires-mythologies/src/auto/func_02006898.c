/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u16 *func_02005fb0();                            /* extern */
s32 func_020064b0();                             /* extern */
s32 func_020064ec();                                /* extern */

s32 func_02006898(s32 arg0) {
    u32 temp_r0;

    if (func_020064ec() != 0) {
        if (((u32) (*func_02005fb0(arg0) << 0x10) >> 0x1E) == 0) {
            return 0x10;
        }
        if (((u32) (*func_02005fb0(arg0) << 0x10) >> 0x1E) == 1) {
            return 0x20;
        }
        if (((u32) (*func_02005fb0(arg0) << 0x10) >> 0x1E) == 2) {
            return 0x40;
        }
        return 0x80;
    }
    temp_r0 = (u32) (*func_02005fb0(arg0) << 0x10) >> 0x1E;
    if ((temp_r0 == 0) || (temp_r0 == 2)) {
        return 0x20 >> func_020064b0(arg0);
    }
    return 0x40 >> func_020064b0(arg0);
}
