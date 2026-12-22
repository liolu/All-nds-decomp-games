/* compiler: 1.2/sp3 */
#include "m2c.h"

extern s32 data_020ca580;

s32 func_02015924(s32 arg0, s32 arg1) {
    s32 var_ip;
    s32 var_r2;

    var_ip = 0;
    var_r2 = (arg1 * 0x140) + data_020ca580;
loop_1:
    if (M2C_FIELD(var_r2, s32 *, 0x5784) == arg0) {
        return var_ip;
    }
    var_ip += 1;
    var_r2 += 0x14;
    if (var_ip >= 0x10) {
        return -1;
    }
    goto loop_1;
}
