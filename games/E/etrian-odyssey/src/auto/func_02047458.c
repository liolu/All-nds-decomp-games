#include "m2c.h"

void *func_0205960c(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32); /* extern */
extern M2C_UNK data_020f079c;
extern M2C_UNK func_020474c4;
extern M2C_UNK func_0204755c;

void func_02047458(void) {
    void *temp_r0;

    temp_r0 = func_0205960c(&func_020474c4, &func_0204755c, 0, 0, 0x10, 0);
    if (temp_r0 == NULL) {
        return;
    }
    M2C_FIELD(temp_r0, s32 *, 4)          = 0x42;
    M2C_FIELD(temp_r0, s8 *, 0xD)         = 0;
    M2C_FIELD(temp_r0, s32 *, 8)          = 0x14;
    M2C_FIELD(temp_r0, s8 *, 0xC)         = 0;
    M2C_FIELD(&data_020f079c, void **, 4) = temp_r0;
}
