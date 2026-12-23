#include "m2c.h"

extern s32 data_020be12c;

s32 func_ov005_020bfe74(void *arg0) {
    void *temp_r1;

    temp_r1 = M2C_FIELD((data_020be12c + (M2C_FIELD(arg0, s32 *, 0x570) * 4)), void **, 0x98C);
    if ((M2C_FIELD(temp_r1, u8 *, 0x115) == 0) && (M2C_FIELD(temp_r1, u8 *, 0x114) == 0)) {
        return 1;
    }
    return 0;
}
