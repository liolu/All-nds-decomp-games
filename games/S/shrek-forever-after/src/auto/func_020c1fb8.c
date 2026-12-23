/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020c1fb8(s32 arg0, s32 *arg1) {
    s32 temp_r0;

    temp_r0 = *arg1;
    switch (temp_r0) {                              /* irregular */
        case 0:
            return 2;
        case 10:
            return 1;
        case 11:
            return 0;
        default:
            return 3;
    }
}
