#include "engine.h"
#include "m2c.h"

typedef struct NNSSndFader {
    s32 origin;
    s32 target;
    s32 counter;
    s32 frame;
} NNSSndFader;

s32 _s32_div_f(s32, s32);

s32 NNSi_SndFaderGet(NNSSndFader *fader) {
    s32 frame;
    s32 counter;
    s32 origin;

    frame   = fader->frame;
    counter = fader->counter;
    if (counter >= frame) {
        return fader->target;
    }
    origin = fader->origin;
    return origin + _s32_div_f(counter * (fader->target - origin), frame);
}
