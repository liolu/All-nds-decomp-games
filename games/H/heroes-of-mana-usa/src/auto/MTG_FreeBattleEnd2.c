/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 Routine_FadeOutAll();
s32 SetScenarioNoForResult(s32);
s32 PutBtlResultForFree();
s32 MTG_BGM_FadeOutAndChange(s32);

void MTG_FreeBattleEnd2(void *scenarioNo) {

    Routine_FadeOutAll();
    MTG_BGM_FadeOutAndChange(0x25);
    SetScenarioNoForResult(scenarioNo);
    PutBtlResultForFree();
}
