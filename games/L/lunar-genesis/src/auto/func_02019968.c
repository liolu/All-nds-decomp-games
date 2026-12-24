/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02019968(void *arg0, s32 arg1) {
    s32 var_ip;

    var_ip = 0;
    if ((arg1 >= 0) && (arg1 <= 4) && (M2C_FIELD(arg0, u16 *, 0x5E) & (1 << arg1))) {
        var_ip = 1;
    }
    return var_ip;
}
