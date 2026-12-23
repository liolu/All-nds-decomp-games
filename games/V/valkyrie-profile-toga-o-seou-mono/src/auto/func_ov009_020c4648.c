#include "m2c.h"

void func_ov009_020c4648(void *arg0, s32 arg1) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 0x1A4);
    if (arg1 != M2C_FIELD(temp_r0, s32 *, 0x64)) {
        return;
    }
    (*(M2C_UNK(**)(void *))(*(u8 **) ((u8 *) temp_r0 + 0) + 0x38))(((u8 *) temp_r0 + 0));
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x1A4), s32 *, 0x64) = -1;
}
