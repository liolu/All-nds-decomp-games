#include "m2c.h"

s32 NNS_SndPlayerStopSeq(void *, s32);
extern void *gSoundWork;

void Sound_StopBgm(void) {
    if (gSoundWork == NULL) {
        return;
    }
    if (GET_BITS(M2C_FIELD(gSoundWork, s32 *, 0xAC), 16, 1) == 0) {
        return;
    }
    NNS_SndPlayerStopSeq(gSoundWork, 0);
}
