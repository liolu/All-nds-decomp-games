#include "m2c.h"

M2C_UNK func_0208bc08(M2C_UNK *, s32, M2C_UNK);     /* extern */
extern M2C_UNK data_020c7cb8;

void func_02061000(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_r0 & 2) {
        return;
    }
    if (!(temp_r0 & 8)) {
        func_0208bc08(&data_020c7cb8, M2C_FIELD(arg0, s32 *, 0xC), 1);
    }
    M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 2);
}
