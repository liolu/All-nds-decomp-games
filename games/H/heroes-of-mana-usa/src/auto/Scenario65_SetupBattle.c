#include "game_state.h"
#include "m2c.h"

s32 SetLogicNoForShipIn(s32, s32);
s32 SetLogicParaNoForShipIn(s32, s32);
s32 SetDropItemBySetNo(s32);
s32 SG_setSisetuFree();

void Scenario65_SetupBattle(void) {
    Nation *nation4;
    Nation *nation;
    Nation *nation2;
    Nation *nation3;

    nation            = &gGameData->nations[gBattle->myNation];
    nation->gaia      = 1;
    nation2           = &gGameData->nations[gBattle->myNation];
    nation2->bits_210 = (nation2->bits_210 & 0xF0003FFF) | 0x24000;
    nation3           = &gGameData->nations[(gBattle->myNation ^ 1)];
    nation3->bits_210 = (nation3->bits_210 & ~0x3FFF) | 0x13;
    nation4           = &gGameData->nations[(gBattle->myNation ^ 1)];
    nation4->bits_210 = (nation4->bits_210 & 0xF0003FFF) | 0x60000;
    SetDropItemBySetNo(0x45);
    SG_setSisetuFree();
    SetLogicNoForShipIn(1, 1);
    SetLogicParaNoForShipIn(1, 0x3A);
    gBattle->wanderMinX         = 5;
    gBattle->wanderRangeX       = 0x1D;
    gBattle->wanderMinY         = 0;
    gBattle->wanderRangeY       = 0x27;
    gBattle->aiMinSameTypeUnits = 3;
    gBattle->aiMinUnitsForType5 = 0x19;
    gBattle->aiMaxUnitsForType6 = 5;
    gBattle->aiMinTotalUnits    = 0xE;
    gBattle->scriptFlags &= 0xFFF0F3;
    gBattle->unk_A0 = 0x14;
    gBattle->unk_A4 = 0x27;
}
