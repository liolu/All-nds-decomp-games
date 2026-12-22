#include "m2c.h"

extern M2C_UNK data_020ffc58;

s32 func_0206164c(void *arg0, void *arg1) {
    if (M2C_FIELD(&data_020ffc58, s32 *, 0xC8) == 0) {
        return M2C_FIELD(arg0, s32 *, 0x30);
    }
    return M2C_FIELD(arg1, s32 *, 0x30);
}
