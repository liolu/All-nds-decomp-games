#include "m2c.h"

extern M2C_UNK data_0227e3cc;

u8 func_020ee250(void) {
    if (M2C_FIELD(&data_0227e3cc, void **, 0xC) != NULL) {
        return M2C_FIELD(M2C_FIELD(&data_0227e3cc, void **, 0xC), u8 *, 9);
    }
    return 0U;
}
