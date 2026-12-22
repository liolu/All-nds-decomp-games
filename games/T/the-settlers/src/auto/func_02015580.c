#include "m2c.h"

s8 func_02015580(void *arg0, void *arg1) {
    s16 temp_ip;
    s16 temp_r2;
    s16 temp_r3;
    s16 temp_r3_2;
    s8 var_r0;

    temp_ip = M2C_FIELD(arg0, s16 *, 0);
    temp_r3 = M2C_FIELD(arg1, s16 *, 0);
    if ((s32) (temp_ip + M2C_FIELD(arg0, s16 *, 4)) <= (s32) temp_r3) {
        return 0;
    }
    if ((s32) (temp_r3 + M2C_FIELD(arg1, s16 *, 4)) <= (s32) temp_ip) {
        return 0;
    }
    temp_r3_2 = M2C_FIELD(arg0, s16 *, 2);
    temp_r2   = M2C_FIELD(arg1, s16 *, 2);
    if ((s32) (temp_r3_2 + M2C_FIELD(arg0, s16 *, 6)) <= (s32) temp_r2) {
        return 0;
    }
    if ((s32) (temp_r2 + M2C_FIELD(arg1, s16 *, 6)) > (s32) temp_r3_2) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
