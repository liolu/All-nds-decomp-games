#include "m2c.h"

void *func_0205960c(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, s32, s32); /* extern */
M2C_UNK func_02059958(void *);                      /* extern */
s32 func_0206f4c8(void *, M2C_UNK *);               /* extern */
extern M2C_UNK data_020d9e34;
extern M2C_UNK func_02072c88;
extern M2C_UNK func_02072cc4;
extern M2C_UNK func_02072cd0;
extern M2C_UNK func_02072ce8;

void func_02072cf4(s16 arg0, s16 arg1, s16 arg2) {
    void *temp_r0;

    temp_r0 = func_0205960c(&func_02072c88, 0, 0, &func_02072cc4, 0x10, 4);
    if (temp_r0 == NULL) {
        return;
    }
    if (func_0206f4c8(temp_r0, &data_020d9e34) == 0) {
        func_02059958(temp_r0);
        return;
    }
    M2C_FIELD(temp_r0, M2C_UNK **, 0) = &func_02072cd0;
    M2C_FIELD(temp_r0, M2C_UNK **, 4) = &func_02072ce8;
    M2C_FIELD(temp_r0, s16 *, 0xA)    = arg0;
    M2C_FIELD(temp_r0, s16 *, 0xC)    = arg1;
    M2C_FIELD(temp_r0, s16 *, 8)      = 0;
    M2C_FIELD(temp_r0, s16 *, 0xE)    = arg2;
}
