#include "m2c.h"

extern M2C_UNK data_02100f60;

u16 func_02029d1c(void) {
    return M2C_FIELD(M2C_FIELD(&data_02100f60, void **, 8), u16 *, 0xC);
}
