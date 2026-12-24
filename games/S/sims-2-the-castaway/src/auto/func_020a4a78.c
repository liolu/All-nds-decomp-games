#include "m2c.h"

s32 func_020a4a78(void *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    u16 temp_ip;

    temp_ip = M2C_FIELD(arg0, u16 *, 0x20);
    if (!(temp_ip & 1) || !(temp_ip & 2) || (temp_ip & 4)) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    if (M2C_FIELD(arg0, s32(**)(M2C_UNK, M2C_UNK, M2C_UNK), 0)(arg1, arg2, arg3) != 0) {
        return 1;
    }
    return 0;
}
