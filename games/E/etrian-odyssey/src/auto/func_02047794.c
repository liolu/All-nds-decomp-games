#include "m2c.h"

extern M2C_UNK data_020f079c;

void func_02047794(void) {
    if (M2C_FIELD(&data_020f079c, void **, 4) == NULL) {
        return;
    }
    if ((u32) (u8) (s8) (M2C_FIELD(M2C_FIELD(&data_020f079c, void **, 4), s8 *, 0xD) - 1) > 1U) {
        return;
    }
    M2C_FIELD(M2C_FIELD(&data_020f079c, void **, 4), s8 *, 0xD) = 3;
    if ((s32) M2C_FIELD(M2C_FIELD(&data_020f079c, void **, 4), s8 *, 0xC) >= 0xA) {
        M2C_FIELD(M2C_FIELD(&data_020f079c, void **, 4), s8 *, 0xC) = 0xA;
    }
}
