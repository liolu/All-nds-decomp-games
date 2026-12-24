#include "m2c.h"

extern M2C_UNK data_02242930;
extern M2C_UNK data_02242a30;

void func_0207fcc4(void) {
    void *temp_r0;
    void *temp_r3;

    temp_r3 = M2C_FIELD(&data_02242930, void **, 0x12C);
    if (temp_r3 == NULL) {
        return;
    }
    temp_r0                                   = M2C_FIELD(temp_r3, void **, 0x10);
    M2C_FIELD(&data_02242930, void **, 0x12C) = temp_r0;
    M2C_FIELD(temp_r0, s32 *, 0x14)           = 0;
    M2C_FIELD(temp_r3, s32 *, 0xC)            = 0;
    M2C_FIELD(&data_02242a30, s16 *, 0x22)    = (s16) (M2C_FIELD(&data_02242a30, s16 *, 0x22) - 1);
    M2C_FIELD(&data_02242930, s32 *, 0x128)   = (s32) (M2C_FIELD(&data_02242930, s32 *, 0x128) - 0x14);
}
