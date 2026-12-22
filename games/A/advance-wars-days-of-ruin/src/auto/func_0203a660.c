#include "m2c.h"

extern M2C_UNK data_0213d380;

s32 func_0203a660(void) {
    if ((M2C_FIELD(&data_0213d380, void **, 4) != NULL) && (M2C_FIELD(M2C_FIELD(&data_0213d380, void **, 4), s32 *, 4) == 5)) {
        return 1;
    }
    return 0;
}
