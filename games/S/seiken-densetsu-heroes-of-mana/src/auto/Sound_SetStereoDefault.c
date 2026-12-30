#include "m2c.h"

M2C_UNK NNS_SndSetMonoFlag(M2C_UNK);

void Sound_SetStereoDefault(void) {
    NNS_SndSetMonoFlag(0);
}
