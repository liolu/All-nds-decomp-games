#include "m2c.h"

extern M2C_UNK data_02100f60;

s32 func_02029d08(void) {
    return M2C_FIELD(M2C_FIELD(&data_02100f60, void **, 8), s32 *, 8);
}
