#include "m2c.h"

extern M2C_UNK data_020ffc58;
extern M2C_UNK data_020ffd58;

s32 func_02087cec(void) {
    return M2C_FIELD(&data_020ffd58, s16 *, 8) - M2C_FIELD(&data_020ffc58, s16 *, 0xF4);
}
