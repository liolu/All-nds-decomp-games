#include "m2c.h"

extern M2C_UNK data_0213d380;

void func_02039e60(void) {
    if (M2C_FIELD(&data_0213d380, void **, 4) == NULL) {
        return;
    }
    M2C_FIELD(M2C_FIELD(&data_0213d380, void **, 4), s32 *, 4)    = 0;
    M2C_FIELD(M2C_FIELD(&data_0213d380, void **, 4), s32 *, 0x30) = 0;
}
