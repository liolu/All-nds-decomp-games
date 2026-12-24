#include "m2c.h"

void *func_0205960c(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32); /* extern */
extern void *data_020f079c;
extern M2C_UNK func_02047874;
extern M2C_UNK func_020478d4;

void func_02047810(void) {
    void *temp_r0;

    temp_r0 = func_0205960c(&func_02047874, &func_020478d4, 0, 0, 0xC, 0);
    if (temp_r0 == NULL) {
        return;
    }
    M2C_FIELD(temp_r0, s8 *, 9)   = 0;
    M2C_FIELD(temp_r0, s32 *, 4)  = 0x14;
    M2C_FIELD(temp_r0, s8 *, 0xA) = 0;
    data_020f079c                 = temp_r0;
}
