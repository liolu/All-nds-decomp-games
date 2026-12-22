#include "m2c.h"

extern M2C_UNK data_020ffc58;

s32 func_0205cfc0(void) {
    if (M2C_FIELD(&data_020ffc58, void **, 0xC8) == NULL) {
        return 0;
    }
    return M2C_FIELD(M2C_FIELD(&data_020ffc58, void **, 0xC8), s32 *, 0xD0);
}
