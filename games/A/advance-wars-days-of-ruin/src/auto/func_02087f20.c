#include "m2c.h"

s32 func_02087f20(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    s16 temp_ip;
    s16 temp_r2;

    temp_ip = M2C_FIELD(arg1, s16 *, 0);
    if ((arg2 < (s32) temp_ip) || ((s32) (temp_ip + M2C_FIELD(arg1, u16 *, 4)) <= arg2)) {
        return 0;
    }
    temp_r2 = M2C_FIELD(arg1, s16 *, 2);
    if ((arg3 < (s32) temp_r2) || ((s32) (temp_r2 + M2C_FIELD(arg1, u16 *, 6)) <= arg3)) {
        return 0;
    }
    return 1;
}
