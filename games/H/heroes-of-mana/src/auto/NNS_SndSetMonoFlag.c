/* compiler: 1.2/sp3  */
#include "m2c.h"

s32 SND_ResetMasterPan();
s32 SND_SetMasterPan(s32);

void NNS_SndSetMonoFlag(s32 flag) {
    if (flag != 0) {
        SND_SetMasterPan(0x40);
        return;
    }
    SND_ResetMasterPan();
}
