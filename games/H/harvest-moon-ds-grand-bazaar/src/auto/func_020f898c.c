#include "m2c.h"

extern M2C_UNK data_0227e65c;

s32 func_020f898c(void) {
    if (M2C_FIELD(&data_0227e65c, void **, 4) != NULL) {
        return M2C_FIELD(M2C_FIELD(&data_0227e65c, void **, 4), s32 *, 0x1C);
    }
    return 0;
}
