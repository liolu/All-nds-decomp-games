#include "m2c.h"

extern M2C_UNK data_ov004_020cf8b0;

s32 GEngine_GetInstancePtr(void) {
    return M2C_FIELD(&data_ov004_020cf8b0, s32 *, 4);
}
