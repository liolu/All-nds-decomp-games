#include "m2c.h"

s32 NNS_SndSetMonoFlag(s32);

void Sound_SetStereoDefault(void) {
    NNS_SndSetMonoFlag(0);
}
