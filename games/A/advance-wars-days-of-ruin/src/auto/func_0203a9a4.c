#include "m2c.h"

extern M2C_UNK data_0213d38c;

s32 func_0203a9a4(s32 arg0, s32 arg1) {
    if (M2C_FIELD(&data_0213d38c, void **, 8) == NULL) {
        return 0;
    }
    M2C_FIELD(M2C_FIELD(&data_0213d38c, void **, 8), s32 *, 0x44) = arg0;
    M2C_FIELD(M2C_FIELD(&data_0213d38c, void **, 8), s32 *, 0x48) = arg1;
    return 1;
}
