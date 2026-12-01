#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_020b8e80;

s32 func_0203f2f8(void) {
    return M2C_FIELD(&data_020b8e80, s32 *, 0x20);
}
