/* compiler: 1.2/sp2p3 */
#include "m2c.h"

u8 func_ov002_020e6fac(void *arg0) {
    s32 var_r3;
    u8 var_r2;
    void *var_r0;

    var_r0 = arg0;
    var_r2 = 0;
    var_r3 = 0;
    do {
        var_r3 += 1;
        if (M2C_FIELD(var_r0, s32 *, 0x9F8) != 0) {
            var_r2 += 1;
        }
        var_r0 += 0x18;
    } while (var_r3 < 4);
    return var_r2;
}
