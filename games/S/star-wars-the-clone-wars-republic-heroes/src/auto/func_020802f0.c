/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02062850();               /* extern */

s32 func_020802f0(M2C_UNK arg0, s32 arg1) {
    if (func_02062850(arg0, arg1, arg1 + 4) == 0) {
        return 1;
    }
    return 0;
}
