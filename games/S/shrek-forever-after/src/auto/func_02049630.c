/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020498c4();            /* extern */

s32 func_02049630(s32 arg0, s32 *arg1, s32 arg2) {
    if (func_020498c4(arg0, arg1, 0, arg2) == 0) {
        do {
            *arg1 += 1;
        } while (func_020498c4(arg0, arg1, 0, arg2) == 0);
    }
    return 1;
}
