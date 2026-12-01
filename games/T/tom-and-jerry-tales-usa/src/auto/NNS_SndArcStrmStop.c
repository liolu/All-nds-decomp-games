#include "m2c.h"

M2C_UNK StopStrm();

void NNS_SndArcStrmStop(s32 *arg0) {
    if (*arg0 == 0) {
        return;
    }
    StopStrm();
}
