/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_02012cb8(s32 arg0, s8 *arg1, s32 arg2) {
    s32 var_r2;
    s8 *var_r1;

    var_r1 = arg1;
    var_r2 = arg2;
    if (var_r2 == 0) {
        return;
    }
    do {
        *var_r1 = 0;
        var_r1 += 1;
        var_r2 -= 1;
    } while (var_r2 != 0);
}
