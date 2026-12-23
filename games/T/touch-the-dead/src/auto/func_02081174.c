/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020ce220;

void func_02081174(void) {
    s32 var_r1;

    if ((s32) M2C_FIELD(&data_020ce220, s32 *, 8) < 7) {
        M2C_FIELD(&data_020ce220, s32 *, 0x24) = 0;
        return;
    }
    if ((s32) M2C_FIELD(&data_020ce220, s32 *, 0xC) < 2) {
        M2C_FIELD(&data_020ce220, s32 *, 0x24) = 0;
        return;
    }
    if ((s32) M2C_FIELD(&data_020ce220, s32 *, 0x10) < 7) {
        M2C_FIELD(&data_020ce220, s32 *, 0x24) = 0;
        return;
    }
    if (M2C_FIELD(&data_020ce220, s32 *, 0x28) == 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    M2C_FIELD(&data_020ce220, s32 *, 0x24) = var_r1;
}
