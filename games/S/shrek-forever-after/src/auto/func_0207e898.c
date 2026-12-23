/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 *func_02079a84();                            /* extern */

void func_0207e898(s32 *arg0, s32 arg1) {
    u32 temp_r0;

    temp_r0 = *func_02079a84(arg1) - 8;
    switch (temp_r0) {
        case 0:
        case 1:
        case 2:
        case 3:
            *arg0 = 0xE;
            return;
        default:
            *arg0 = 0x12;
            return;
    }
}
