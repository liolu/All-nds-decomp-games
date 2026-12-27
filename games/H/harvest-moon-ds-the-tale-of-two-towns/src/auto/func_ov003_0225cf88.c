/* compiler: dsi/1.1 -O1,p */
#include "m2c.h"

void func_ov003_0225cf88(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, void *arg3) {
    M2C_UNK (*temp_ip)(M2C_UNK, M2C_UNK, s32);

    temp_ip = M2C_FIELD(arg3, M2C_UNK(**)(M2C_UNK, M2C_UNK, s32), 0xAC);
    if (temp_ip == NULL) {
        return;
    }
    if (arg0 != 0) {
        return;
    }
    temp_ip(arg1, arg2, M2C_FIELD(arg3, s32 *, 0x114));
}
