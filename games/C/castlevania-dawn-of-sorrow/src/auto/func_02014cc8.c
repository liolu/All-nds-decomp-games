/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 data_0208ac20;

s32 func_02014cc8(s32 arg0, s32 arg1) {
    s32 var_ip;
    s32 var_r2;

    var_ip = 0;
    var_r2 = (arg1 * 0x140) + data_0208ac20;
loop_1:
    if (M2C_FIELD(var_r2, s32 *, 0x7454) == arg0) {
        return var_ip;
    }
    var_ip += 1;
    var_r2 += 0x14;
    if (var_ip >= 0x10) {
        return -1;
    }
    goto loop_1;
}
