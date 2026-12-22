#include "m2c.h"

extern M2C_UNK data_020fca58;

s32 func_02047928(s32 *arg0) {
    *arg0 = M2C_FIELD(&data_020fca58, s32 *, 0x64);
    return M2C_FIELD(&data_020fca58, s32 *, 0x60);
}
