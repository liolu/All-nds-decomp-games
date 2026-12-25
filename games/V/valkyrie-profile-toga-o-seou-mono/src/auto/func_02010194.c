/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02010194(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_ip;
    s32 var_r1;
    s32 var_r2;
    s32 temp_r3;

    var_r1 = arg1;
    var_r2 = arg2;
    var_ip = arg0;
    if (var_r2 == 0) {
        return arg0;
    }
    do {
        temp_r3 = *(s8 *) var_r1;
        var_r1 += 1;
        var_r2 -= 1;
        *(s8 *) var_ip = temp_r3;
        var_ip += 1;
    } while (var_r2 != 0);
    return arg0;
}
