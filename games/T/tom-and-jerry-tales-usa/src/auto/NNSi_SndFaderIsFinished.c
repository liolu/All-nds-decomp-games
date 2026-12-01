#include "engine.h"

#include "m2c.h"

M2C_UNK _s32_div_f(M2C_UNK, M2C_UNK);

s32 NNSi_SndFaderIsFinished(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 8) >= (s32) M2C_FIELD(arg0, s32 *, 0xC)) {
        return 1;
    }
    return 0;
}
