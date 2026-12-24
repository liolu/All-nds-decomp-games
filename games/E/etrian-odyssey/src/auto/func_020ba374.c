#include "m2c.h"

void *func_0205960c(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32); /* extern */
extern void *data_020f2ea0;
extern M2C_UNK func_020ba2c4;
extern M2C_UNK func_020ba2d4;

void func_020ba374(s32 arg0) {
    void *temp_r0;

    temp_r0       = func_0205960c(&func_020ba2c4, &func_020ba2d4, 0, 0, 8, 0);
    data_020f2ea0 = temp_r0;
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s32 *, 0) = 0;
        M2C_FIELD(temp_r0, s32 *, 4) = arg0;
    }
}
