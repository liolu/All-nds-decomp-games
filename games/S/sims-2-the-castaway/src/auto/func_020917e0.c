#include "m2c.h"

extern M2C_UNK data_020c7eec;

s32 func_020917e0(s32 arg0) {
    if (arg0 != 0) {
        return M2C_FIELD(&data_020c7eec, s32 *, 0);
    }
    return M2C_FIELD(&data_020c7eec, s32 *, 4);
}
