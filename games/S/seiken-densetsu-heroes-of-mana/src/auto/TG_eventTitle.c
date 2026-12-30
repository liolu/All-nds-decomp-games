/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 Routine_FadeOutAll();
s32 Routine_PutEventTitle(s32, s32);
s32 MTG_BGM_FadeOutAndChange(s32);

void TG_eventTitle(void *titleNo) {

    Routine_FadeOutAll();
    MTG_BGM_FadeOutAndChange(0x2E);
    Routine_PutEventTitle(titleNo, 0);
}
