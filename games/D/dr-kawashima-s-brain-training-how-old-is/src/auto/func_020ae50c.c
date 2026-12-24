/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void func_020ae50c(void *arg0, s32 arg1) {
    s8 var_ip;
    s8 var_r2;

    var_r2 = M2C_FIELD(arg0, s8 *, 0x40);
    var_ip = M2C_FIELD(arg0, s8 *, 0x41);
    if ((s32) var_r2 < 0) {
        var_r2 = 0;
    }
    if ((s32) var_ip < 0) {
        var_ip = 0;
    }
    M2C_FIELD(arg0, s16 *, 0x22) = (s16) ((arg1 * (var_r2 + var_ip)) + M2C_FIELD(arg0, s16 *, 0x22));
}
