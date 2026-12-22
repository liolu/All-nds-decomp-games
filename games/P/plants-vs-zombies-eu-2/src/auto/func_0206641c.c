/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0206641c(void *arg0, void *arg1) {
    s16 temp_r3;
    s16 var_ip;
    s32 var_r0;
    s32 var_r1;

    var_ip  = M2C_FIELD(arg1, s16 *, 0);
    temp_r3 = M2C_FIELD(arg0, s16 *, 0);
    if ((s32) temp_r3 < (s32) var_ip) {
        var_r1 = temp_r3 + M2C_FIELD(arg0, s16 *, 4);
        var_r0 = var_ip + M2C_FIELD(arg1, s16 *, 4);
    } else {
        var_r1 = var_ip + M2C_FIELD(arg1, s16 *, 4);
        var_ip = temp_r3;
        var_r0 = temp_r3 + M2C_FIELD(arg0, s16 *, 4);
    }
    if (var_r1 <= (s32) var_ip) {
        return var_r1 - var_ip;
    }
    if (var_r1 <= var_r0) {
        return var_r1 - var_ip;
    }
    return var_r0 - var_ip;
}
