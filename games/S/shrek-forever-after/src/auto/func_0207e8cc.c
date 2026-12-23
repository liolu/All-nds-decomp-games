/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 *func_02079a84();                            /* extern */

void func_0207e8cc(s32 *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = *func_02079a84(arg1);
    switch (temp_r0) {                              /* irregular */
        case 8:
            *arg0 = 0x1000;
            return;
        case 9:
            *arg0 = 0x2000;
            return;
        case 10:
            *arg0 = 0x3000;
            return;
        default:
            *arg0 = 0;
            return;
    }
}
