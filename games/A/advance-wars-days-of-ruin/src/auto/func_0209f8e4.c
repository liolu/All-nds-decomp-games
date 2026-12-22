#include "m2c.h"

extern M2C_UNK data_0215be00;

s32 func_0209f8e4(s32 arg0) {
    return M2C_FIELD(&data_0215be00, s32 *, 4) + (arg0 * 8);
}
