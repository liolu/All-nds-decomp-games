#include "m2c.h"

s32 NNS_SndPlayerStopSeq(s32, s32);
extern s32 sSound;

void WifiSetupSound_Stop(void) {
    NNS_SndPlayerStopSeq(sSound + 0x90, 0);
}
