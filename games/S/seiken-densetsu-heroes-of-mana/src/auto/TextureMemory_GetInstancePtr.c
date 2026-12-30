#include "m2c.h"

extern M2C_UNK data_ov004_020ca994;

s32 TextureMemory_GetInstancePtr(void) {
    return M2C_FIELD(&data_ov004_020ca994, s32 *, 4);
}
