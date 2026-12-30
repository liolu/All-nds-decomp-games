#include "m2c.h"

s32 NNS_SndPlayerSetVolume(s32, s32);
extern s32 sSound;

void WifiSetupSound_SetSeVolume(s32 volume) {
    NNS_SndPlayerSetVolume(sSound + 0x90, volume);
}
