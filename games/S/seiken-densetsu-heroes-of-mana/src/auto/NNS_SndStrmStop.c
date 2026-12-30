/* compiler: 1.2/sp3  */
#include "m2c.h"

s32 SndStrm_ForceStopStrm();

void NNS_SndStrmStop(void *stream) {
    if (GET_SBITS(M2C_FIELD(stream, s32 *, 0x24), 0, 1) == 0) {
        return;
    }
    SndStrm_ForceStopStrm(stream);
}
