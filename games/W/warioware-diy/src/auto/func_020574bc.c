#include "m2c.h"

void func_020574bc(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK (*temp_ip)(s32, s32, M2C_UNK, M2C_UNK, s32, s32, s32);

    temp_ip = M2C_FIELD(arg0, M2C_UNK(**)(s32, s32, M2C_UNK, M2C_UNK, s32, s32, s32), 0x40);
    if (temp_ip == NULL) {
        return;
    }
    temp_ip(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0x10), arg1, arg2, M2C_FIELD(arg0, s32 *, 0x124),
            M2C_FIELD(arg0, s32 *, 0x128), M2C_FIELD(arg0, s32 *, 0x48));
}
