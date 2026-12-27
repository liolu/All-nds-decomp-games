#include "m2c.h"

extern M2C_UNK data_0227e668;

void func_020f9ddc(void) {
    if (M2C_FIELD(&data_0227e668, void **, 0xC) == NULL) {
        return;
    }
    M2C_FIELD(M2C_FIELD(&data_0227e668, void **, 0xC), s32 *, 0)   = 0;
    M2C_FIELD(M2C_FIELD(&data_0227e668, void **, 0xC), s8 *, 0x1E) = 0;
    M2C_FIELD(M2C_FIELD(&data_0227e668, void **, 0xC), s8 *, 0x1F) = 0;
}
