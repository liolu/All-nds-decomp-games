#include "m2c.h"

extern M2C_UNK data_02068ec4;

s32 func_0203cdf4(s32 *arg0) {
    return M2C_FIELD(&data_02068ec4, s32 *, 0xC) + (*arg0 * 4);
}
