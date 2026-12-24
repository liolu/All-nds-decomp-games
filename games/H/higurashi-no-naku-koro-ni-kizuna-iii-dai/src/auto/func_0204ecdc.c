#include "m2c.h"

s32 func_0204ecdc(void *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 *arg4) {
    s32 (*temp_ip)(M2C_UNK, M2C_UNK, M2C_UNK, s32 *);

    temp_ip = M2C_FIELD(arg0, s32(**)(M2C_UNK, M2C_UNK, M2C_UNK, s32 *), 0xC);
    if (temp_ip == NULL) {
        *arg4 = 0;
        return -1;
    }
    return temp_ip(arg1, arg2, arg3, arg4);
}
