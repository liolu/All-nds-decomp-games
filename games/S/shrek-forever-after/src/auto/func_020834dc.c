/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020834dc(s32 arg0, s32 arg1, s32 *arg2, s32 arg3) {
    s32 temp_r0;

    temp_r0 = *arg2;
    switch (temp_r0) {                              /* irregular */
        case 19:
            return 0;
        case 20:
            return 0;
        default:
            if (arg3 != 0) {
                return 2;
            }
            return 0;
    }
}
