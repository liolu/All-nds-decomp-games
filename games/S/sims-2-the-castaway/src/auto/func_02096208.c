#include "m2c.h"

s32 func_02077c00(s32, M2C_UNK);                    /* extern */
s32 func_02085758(s32, M2C_UNK, M2C_UNK, M2C_UNK *, s32); /* extern */
void *func_02096150();                              /* extern */
extern M2C_UNK func_02096270;

s32 func_02096208(void *arg0) {
    s32 temp_r0_2;
    void *temp_r0;

    temp_r0 = func_02096150();
    if (temp_r0 == NULL) {
        return 0;
    }
    temp_r0_2                    = func_02085758(M2C_FIELD(temp_r0, s32 *, 0), 0x14, 0, &func_02096270, 0);
    M2C_FIELD(arg0, s32 *, 0x60) = temp_r0_2;
    if (temp_r0_2 == 0) {
        M2C_FIELD(arg0, s32 *, 0x3C) = 0;
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x58) = func_02077c00(M2C_FIELD(temp_r0, s32 *, 4), 0x3C);
    M2C_FIELD(arg0, s32 *, 0x5C) = (s32) M2C_FIELD(temp_r0, s32 *, 0);
    return 1;
}
