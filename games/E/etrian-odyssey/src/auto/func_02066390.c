#include "m2c.h"

extern M2C_UNK data_020f0f10;

s32 func_02066390(void) {
    if (M2C_FIELD(&data_020f0f10, void **, 4) == NULL) {
        return 0;
    }
    return M2C_FIELD(M2C_FIELD(&data_020f0f10, void **, 4), s32 *, 0x5C);
}
