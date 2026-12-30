#include "m2c.h"

extern s32 sCaptureThreadCreated;
extern s32 sCaptureContext;

void NNSi_SndCaptureInit(void) {
    sCaptureThreadCreated = 0;
    sCaptureContext       = 0;
}
