/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_02017704(u32 arg0) {
    u32 var_r1;

    var_r1 = 1;
    if (arg0 > 1U) {
        do {
            var_r1 *= 2;
        } while (var_r1 < arg0);
    }
    return var_r1;
}
