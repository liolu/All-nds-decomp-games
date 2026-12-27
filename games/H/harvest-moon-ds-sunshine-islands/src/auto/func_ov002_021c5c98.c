#include "m2c.h"

extern s32 data_020ec87c;

s32 func_ov002_021c5c98(void *arg0) {
    void **temp_r0;

    temp_r0 = M2C_FIELD(arg0, void ***, 0x14);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 8)(temp_r0, data_020ec87c);
    return 1;
}
