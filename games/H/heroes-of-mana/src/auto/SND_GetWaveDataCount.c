#include "m2c.h"

s32 SND_GetWaveDataCount(void *waveArc) {
    return M2C_FIELD(waveArc, s32 *, 0x38);
}
