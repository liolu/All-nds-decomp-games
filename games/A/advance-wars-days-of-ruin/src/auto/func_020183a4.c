#include "m2c.h"

extern M2C_UNK data_02136c40;

u16 func_020183a4(void) {
    return M2C_FIELD(M2C_FIELD(&data_02136c40, void **, 8), u16 *, 0xC);
}
