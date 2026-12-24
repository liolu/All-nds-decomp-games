/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void func_02011930(s32 *arg0) {
    s32 *var_r3;
    s32 var_r2;

    var_r3 = arg0;
    var_r2 = 0;
    do {
        var_r2 += 1;
        *var_r3 = 0;
        var_r3  = (s32 *) ((s8 *) var_r3 + 4);
    } while (var_r2 < 4);
    M2C_FIELD(arg0, s8 *, 0xC10) = 0;
}
