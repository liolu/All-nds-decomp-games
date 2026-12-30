#include "m2c.h"

typedef struct NNSSndFader {
    volatile s32 origin;
    volatile s32 target;
    volatile s32 counter;
    volatile s32 frame;
} NNSSndFader;

s32 NNSi_SndFaderGet();

void NNSi_SndFaderSet(NNSSndFader *fader, s32 target, s32 frame) {
    fader->origin  = NNSi_SndFaderGet();
    fader->target  = target;
    fader->frame   = frame;
    fader->counter = 0;
}

void NNSi_SndFaderInit(NNSSndFader *fader) {
    fader->target  = 0;
    fader->origin  = fader->target;
    fader->frame   = 0;
    fader->counter = fader->frame;
}
