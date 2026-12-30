#include "m2c.h"

s32 NNSi_SndFaderIsFinished(void *fader) {
    if ((s32) M2C_FIELD(fader, s32 *, 8) >= M2C_FIELD(fader, s32 *, 0xC)) {
        return 1;
    }
    return 0;
}
