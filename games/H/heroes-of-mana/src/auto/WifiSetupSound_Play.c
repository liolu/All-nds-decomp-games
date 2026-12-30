#include "m2c.h"

s32 NNS_SndArcPlayerStartSeqArc(s32, s32, s32);
extern s32 sSound;

void WifiSetupSound_Play(s32 soundId) {
    NNS_SndArcPlayerStartSeqArc(sSound + 0x90, 0, soundId);
}
