/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020ed2d0(u32 *arg0, s32 arg1, s32 arg2) {
    u32 temp_r0;

    temp_r0 = *arg0;
    switch (temp_r0) {
        case 0:
            if (arg1 == arg2) {
                return 1;
            }
            return 0;
        case 1:
            if (arg1 != arg2) {
                return 1;
            }
            return 0;
        case 2:
            if (arg1 < arg2) {
                return 1;
            }
            return 0;
        case 3:
            if (arg1 <= arg2) {
                return 1;
            }
            return 0;
        case 4:
            if (arg1 > arg2) {
                return 1;
            }
            return 0;
        case 5:
            if (arg1 >= arg2) {
                return 1;
            }
            return 0;
        default:
            return 0;
    }
}
