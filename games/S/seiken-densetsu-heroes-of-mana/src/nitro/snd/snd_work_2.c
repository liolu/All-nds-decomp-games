#include "m2c.h"

s32 DC_InvalidateRange(s32 *, s32);

extern s32 *SNDi_SharedWork;

s32 SNDi_GetFinishedCommandTag(void) {
    DC_InvalidateRange(SNDi_SharedWork, 4);
    return *SNDi_SharedWork;
}
