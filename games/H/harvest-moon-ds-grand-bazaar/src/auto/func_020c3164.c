#include "m2c.h"

extern M2C_UNK data_02279c40;

u16 func_020c3164(void) {
    return M2C_FIELD(M2C_FIELD(&data_02279c40, void **, 8), u16 *, 0xC);
}
