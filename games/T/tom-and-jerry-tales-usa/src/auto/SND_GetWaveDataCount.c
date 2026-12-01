#include "m2c.h"

s32 SND_GetWaveDataCount(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x38);
}
