#include "m2c.h"

extern M2C_UNK data_021dd620;

u16 func_020a50fc(void) {
    return M2C_FIELD(M2C_FIELD(&data_021dd620, void **, 8), u16 *, 0xC);
}
