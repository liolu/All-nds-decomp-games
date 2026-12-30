#include "m2c.h"

s32 gti2GetBufferFreeSpace(void *buffer) {
    return M2C_FIELD(buffer, s32 *, 4) - M2C_FIELD(buffer, s32 *, 8);
}
