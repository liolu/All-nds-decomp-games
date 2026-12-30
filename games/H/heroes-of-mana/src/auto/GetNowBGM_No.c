/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 Sound_GetCurrentBgm(s32);

void GetNowBGM_No(s32 unused) {
    Sound_GetCurrentBgm(unused);
}
