#include "m2c.h"

extern M2C_UNK data_020f079c;

void func_02047754(s32 arg0) {
    if (M2C_FIELD(&data_020f079c, void **, 4) == NULL) {
        return;
    }
    if (M2C_FIELD(M2C_FIELD(&data_020f079c, void **, 4), s8 *, 0xD) != 0) {
        return;
    }
    M2C_FIELD(M2C_FIELD(&data_020f079c, void **, 4), s8 *, 0xD) = 1;
    M2C_FIELD(M2C_FIELD(&data_020f079c, void **, 4), s32 *, 0)  = arg0;
    M2C_FIELD(M2C_FIELD(&data_020f079c, void **, 4), s8 *, 0xC) = 0;
}
