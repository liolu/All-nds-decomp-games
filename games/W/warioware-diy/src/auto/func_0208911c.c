#include "m2c.h"

u16 func_0208911c(void *arg0) {
    s32 var_r2;
    u16 temp_ip;
    u16 temp_r3;

    temp_ip = M2C_FIELD(arg0, u16 *, 6);
    temp_r3 = M2C_FIELD(arg0, u16 *, 8);
    var_r2  = 0;
    if (((s32) temp_r3 <= (s32) (temp_ip + 1)) && ((u32) M2C_FIELD(arg0, u16 *, 4) <= (u32) temp_ip)) {
        var_r2 = 1;
    }
    if (var_r2 == 0) {
        return 0U;
    }
    return (u16) ((temp_ip - temp_r3) + 1);
}
