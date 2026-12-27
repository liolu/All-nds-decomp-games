#include "m2c.h"

extern M2C_UNK data_02272070;

s32 func_0208f844(void) {
    if (M2C_FIELD(&data_02272070, s32 *, 4) == 0) {
        return 0;
    }
    return M2C_FIELD(M2C_FIELD(&data_02272070, void **, 0), s32 *, 0x3C);
}
