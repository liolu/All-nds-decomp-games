/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 SetTrsDataForEtc(s32 *, s32);

void SetCutTrsMode(void) {
    s32 packet;

    packet = ((packet & ~0x1F) | 0xF) & 0x1F;
    SetTrsDataForEtc(&packet, 4);
}
