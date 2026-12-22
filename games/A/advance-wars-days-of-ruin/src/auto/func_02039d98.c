#include "m2c.h"

extern M2C_UNK data_0213d380;

s32 func_02039d98(void) {
    if (M2C_FIELD(&data_0213d380, void **, 4) != NULL) {
        return M2C_FIELD(M2C_FIELD(&data_0213d380, void **, 4), s32 *, 0x1C);
    }
    return 0;
}
