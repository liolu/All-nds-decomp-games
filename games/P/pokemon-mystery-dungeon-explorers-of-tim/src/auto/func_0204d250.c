#include "m2c.h"

s32 func_0204d250(void *arg0, void *arg1) {
    u8 temp_ip;

    temp_ip = M2C_FIELD(arg0, u8 *, 0);
    if (temp_ip != M2C_FIELD(arg1, u8 *, 0)) {
        return 0;
    }
    if ((temp_ip == 0) && (M2C_FIELD(arg0, u16 *, 2) != M2C_FIELD(arg1, u16 *, 2))) {
        return 0;
    }
    if ((temp_ip == 1) && ((s16) M2C_FIELD(arg0, u16 *, 2) != (s16) M2C_FIELD(arg1, u16 *, 2))) {
        return 0;
    }
    return 1;
}
