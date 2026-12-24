#include "m2c.h"

void *func_0201b468(M2C_UNK *, M2C_UNK);            /* extern */
extern M2C_UNK data_0203898c;

void func_02020590(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_r0;

    temp_r0                        = func_0201b468(&data_0203898c, 0x10);
    M2C_FIELD(temp_r0, s32 *, 0)   = arg1;
    M2C_FIELD(temp_r0, s32 *, 4)   = arg3;
    M2C_FIELD(temp_r0, s32 *, 8)   = arg2;
    M2C_FIELD(temp_r0, s32 *, 0xC) = 0;
    if (M2C_FIELD(arg0, void **, 4) == NULL) {
        M2C_FIELD(arg0, void **, 4) = temp_r0;
    } else {
        M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0xC) = temp_r0;
    }
    M2C_FIELD(arg0, void **, 8) = temp_r0;
}
