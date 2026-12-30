#include "game_state.h"
#include "m2c.h"

s32 SetLogicNoForShipIn(s32, s32);
s32 SetDropItemBySetNo(s32);
s32 SG_setSisetuFree();

void Scenario52_SetupBattle(void) {
    Nation *nation4;
    Nation *nation;
    Nation *nation2;
    Nation *nation3;

    nation            = &gGameData->nations[gBattle->myNation];
    nation->bits_210  = nation->bits_210 & ~0x3FFF;
    nation2           = &gGameData->nations[gBattle->myNation];
    nation2->bits_210 = nation2->bits_210 & 0xF0003FFF;
    nation3           = &gGameData->nations[(gBattle->myNation ^ 1)];
    nation3->bits_210 = nation3->bits_210 & ~0x3FFF;
    nation4           = &gGameData->nations[(gBattle->myNation ^ 1)];
    nation4->bits_210 = nation4->bits_210 & 0xF0003FFF;
    SetDropItemBySetNo(0x38);
    SG_setSisetuFree();
    SetLogicNoForShipIn(1, 0);
    gBattle->wanderMinX         = 5;
    gBattle->wanderRangeX       = 0x1D;
    gBattle->wanderMinY         = 5;
    gBattle->wanderRangeY       = 0x1D;
    gBattle->aiMinSameTypeUnits = 3;
    gBattle->aiMinUnitsForType5 = 0x19;
    gBattle->aiMaxUnitsForType6 = 5;
    gBattle->aiMinTotalUnits    = 0xE;
    gBattle->scriptFlags &= 0xFFF0F3;
}
