/* compiler: 1.2/b56 */
#include "m2c.h"

void func_0200bb80(s8 *arg0, s32 arg1) {
    s32 var_r1;
    s8 *var_r0;

    var_r0 = arg0;
    var_r1 = arg1;
    if (var_r1 == 0) {
        return;
    }
    do {
        *var_r0 = 0;
        var_r0 += 1;
        var_r1 -= 1;
    } while (var_r1 != 0);
}
