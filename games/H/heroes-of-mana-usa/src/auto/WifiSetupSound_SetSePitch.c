#include "m2c.h"

s32 NNS_SndPlayerSetTrackPitch(s32, s32, s32);
extern s32 sSound;

void WifiSetupSound_SetSePitch(s32 pitch, s32 unused) {
    NNS_SndPlayerSetTrackPitch(sSound + 0x90, pitch, unused);
}
