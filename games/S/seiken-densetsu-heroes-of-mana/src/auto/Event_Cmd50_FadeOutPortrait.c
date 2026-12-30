/* compiler: 2.0/sp1p5 */
#include "hwregs.h"
#include "m2c.h"
#include "ov119_state.h"

extern EventStagedPortrait sEventPortraits[];
extern EventPortraitFade sEventPortraitFades[];
extern EventRunningObject *sEventRunState;
void G2x_SetBlendAlpha_(s32 reg, s32 a, s32 b, s32 c, s32 d);
s32 Event_ReadOperandValue(s32 n);

void Event_Cmd50_FadeOutPortrait(void) {
    s32 r;
    EventStagedPortrait *e;

    G2x_SetBlendAlpha_(REG_BLDCNT_ADDR, 0, 0x1F, 0x10, 0);
    r                                 = Event_ReadOperandValue(3);
    e                                 = &sEventPortraits[r];
    e->unk_50_17                      = 1;
    sEventPortraitFades[r].unk_0_1    = 0;
    sEventPortraitFades[r].idx        = r;
    sEventPortraitFades[r].frame      = 0;
    sEventPortraitFades[r].duration   = Event_ReadOperandValue(1);
    sEventPortraitFades[r].frameCount = sEventPortraitFades[r].duration;
    sEventPortraitFades[r].active     = 1;
    sEventRunState->pc_u16 += 5;
}
