/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

u32 *func_02079a84();                            /* extern */

void func_02083288(s32 *arg0, s32 arg1) {
    u32 temp_r0;

    temp_r0 = *func_02079a84(arg1);
    switch (temp_r0) {
        case 8:
        case 9:
        case 10:
        case 11:
            *arg0 = 7;
            return;
        case 4:
            *arg0 = 7;
            return;
        case 1:
            *arg0 = 8;
            return;
        case 18:
        case 20:
            *arg0 = 0xA;
            return;
        case 13:
            *arg0 = 9;
            return;
        default:
            *arg0 = 0x12;
            return;
    }
}
