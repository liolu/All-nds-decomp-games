/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0205ae5c();                                /* extern */

void func_0202b4f8(s8 *arg0) {
    s32 temp_r0;

    temp_r0 = func_0205ae5c();
    switch (temp_r0) {                              /* irregular */
        case 1:
            *arg0 = 3;
            return;
        case 3:
            *arg0 = 7;
            return;
        default:
        case 0:
            *arg0 = 2;
            return;
    }
}
