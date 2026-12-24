#include "m2c.h"

extern M2C_UNK data_020f0794;

s32 func_02047418(void) {
    if (M2C_FIELD(&data_020f0794, void **, 4) == NULL) {
        return 0;
    }
    M2C_FIELD(M2C_FIELD(&data_020f0794, void **, 4), s8 *, 0x12A) = 1;
    return 1;
}
