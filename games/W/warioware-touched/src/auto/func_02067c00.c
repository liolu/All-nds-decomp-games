/* compiler: 1.2/base */
#include "m2c.h"

extern M2C_UNK data_02269974;

s32 func_02067c00(void) {
    return M2C_FIELD(&data_02269974, s32 *, 4) - M2C_FIELD(&data_02269974, s32 *, 0);
}
