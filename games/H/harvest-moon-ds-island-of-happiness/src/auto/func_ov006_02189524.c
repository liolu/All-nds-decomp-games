#include "m2c.h"

extern M2C_UNK data_ov006_02195060;

u16 func_ov006_02189524(void) {
    return M2C_FIELD(M2C_FIELD(&data_ov006_02195060, void **, 4), u16 *, 0x52);
}
