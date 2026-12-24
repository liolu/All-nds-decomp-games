#include "m2c.h"

void *func_0205960c(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, s32, s32); /* extern */
M2C_UNK func_02059958(void *);                      /* extern */
s32 func_0206f4c8(void *, M2C_UNK *);               /* extern */
extern M2C_UNK data_020d9e24;
extern M2C_UNK func_02072ad4;
extern M2C_UNK func_02072b28;
extern M2C_UNK func_02072b34;
extern M2C_UNK func_02072b48;

void func_02072bec(s32 arg0, s32 arg1) {
    void *temp_r0;

    temp_r0 = func_0205960c(&func_02072ad4, 0, 0, &func_02072b28, 0x14, 4);
    if (temp_r0 == NULL) {
        return;
    }
    if (func_0206f4c8(temp_r0, &data_020d9e24) == 0) {
        func_02059958(temp_r0);
        return;
    }
    M2C_FIELD(temp_r0, M2C_UNK **, 0) = &func_02072b34;
    M2C_FIELD(temp_r0, M2C_UNK **, 4) = &func_02072b48;
    M2C_FIELD(temp_r0, s32 *, 8)      = 0;
    M2C_FIELD(temp_r0, s32 *, 0xC)    = arg0;
    M2C_FIELD(temp_r0, s32 *, 0x10)   = arg1;
}
