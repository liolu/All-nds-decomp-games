/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020337d0(void *arg0, s32 arg1, s32 *arg2) {
    s32 var_r1;
    u32 temp_ip;
    u32 temp_r2;
    u32 temp_r3;

    var_r1  = arg1;
    *arg2   = M2C_FIELD(arg0, s32 *, 4) + M2C_FIELD(arg0, u32 *, 0);
    temp_ip = M2C_FIELD(arg0, u32 *, 8);
    temp_r3 = M2C_FIELD(arg0, u32 *, 0);
    if (temp_r3 >= temp_ip) {
        var_r1 = 0;
    } else {
        temp_r2 = temp_r3 + var_r1;
        if (temp_r2 > temp_ip) {
            M2C_FIELD(arg0, u32 *, 0) = temp_ip;
            var_r1                    = temp_ip - temp_r3;
        } else {
            M2C_FIELD(arg0, u32 *, 0) = temp_r2;
        }
    }
    return var_r1;
}
