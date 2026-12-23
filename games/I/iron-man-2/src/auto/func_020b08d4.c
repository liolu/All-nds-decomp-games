/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 *func_020dc664();                            /* extern */

void func_020b08d4(s32 *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = *func_020dc664(arg1);
    switch (temp_r0) {                              /* irregular */
        case 0x3D:
            *arg0 = 0;
            return;
        case 0x4A:
            *arg0 = 0xF000;
            return;
        case 0xA2:
            *arg0 = 0x5000;
            return;
        default:
            *arg0 = 0x14000;
            return;
    }
}
