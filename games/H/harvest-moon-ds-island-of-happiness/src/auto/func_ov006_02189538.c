#include "m2c.h"

extern M2C_UNK data_ov006_02195060;

s32 func_ov006_02189538(void) {
    return M2C_FIELD(M2C_FIELD(&data_ov006_02195060, void **, 4), s32 *, 0x40);
}
