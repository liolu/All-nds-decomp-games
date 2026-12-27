#include "m2c.h"

M2C_UNK func_0203ece4();                    /* extern */
extern s32 data_02107cac;

s32 func_020a2ba8(void *arg0) {
    u8 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u8 *, 0x79);
    if (temp_r1 & 4) {
        return 1;
    }
    if (temp_r1 & 8) {
        func_0203ece4(data_02107cac, M2C_FIELD(arg0, s32 *, 0x28));
    }
    return 1;
}
