/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 ReadUnitLogic(u32);
s32 SetUpSenarioScript(s16);

void StartForFreeBattle(void) {
    gBattle->sel            = 0;
    gBattle->nextScenarioNo = -1;
    gBattle->unk_14_20      = 0;
    gBattle->isFreeBattle   = 1;
    ReadUnitLogic(gBattle->isFreeBattle);
    SetUpSenarioScript(gBattle->scenarioNo);
    gBattle->eventRunning = 1;
}
