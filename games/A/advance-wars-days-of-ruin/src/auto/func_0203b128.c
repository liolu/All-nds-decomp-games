#include "m2c.h"

extern M2C_UNK data_0213d38c;

void func_0203b128(void) {
    if (M2C_FIELD(&data_0213d38c, void **, 8) == NULL) {
        return;
    }
    M2C_FIELD(M2C_FIELD(&data_0213d38c, void **, 8), s32 *, 0)   = 0;
    M2C_FIELD(M2C_FIELD(&data_0213d38c, void **, 8), s8 *, 0x1E) = 0;
    M2C_FIELD(M2C_FIELD(&data_0213d38c, void **, 8), s8 *, 0x1F) = 0;
}
