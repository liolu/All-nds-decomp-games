/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02015e80(s32 arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = arg0;
    if (arg1 >= 0) {
        var_r0 += ((arg1 - 1) << 8) + 0x200;
    }
    return var_r0;
}
