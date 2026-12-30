#include "m2c.h"

s32 NNSi_SndPlayerMain();

s32 NNSi_SndCaptureMain();

s32 NNSi_SndArcStrmMain();

s32 SND_RecvCommandReply(s32);

s32 SND_FlushCommand(s32);

void NNS_SndMain(void) {
    do {

    } while (SND_RecvCommandReply(0) != 0);
    NNSi_SndPlayerMain();
    NNSi_SndCaptureMain();
    NNSi_SndArcStrmMain();
    SND_FlushCommand(0);
}
