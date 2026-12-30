#include "game_state.h"
#include "m2c.h"

s32 UnitSelCanOrNot(s32, s32);
s32 ShipUnitSelCanOrNot(s32);
s32 SetLogicNoForShipIn(s32, s32);
s32 SetLogicParaNoForShipIn(s32, s32);
s32 SetDropItemBySetNo(s32);
s32 SG_setSisetuFree();

void Scenario60_SetupBattle(void) {
    Nation *nation4;
    Nation *nation;
    Nation *nation2;
    Nation *nation3;

    nation            = &gGameData->nations[gBattle->myNation];
    nation->bits_210  = (nation->bits_210 & ~0x3FFF) | 1;
    nation2           = &gGameData->nations[gBattle->myNation];
    nation2->bits_210 = (nation2->bits_210 & 0xF0003FFF) | 0x10000;
    nation3           = &gGameData->nations[(gBattle->myNation ^ 1)];
    nation3->bits_210 = (nation3->bits_210 & ~0x3FFF) | 0x13;
    nation4           = &gGameData->nations[(gBattle->myNation ^ 1)];
    nation4->bits_210 = (nation4->bits_210 & 0xF0003FFF) | 0x14000;
    SetDropItemBySetNo(0x40);
    SG_setSisetuFree();
    SetLogicNoForShipIn(1, 1);
    SetLogicParaNoForShipIn(1, 0x1E);
    ShipUnitSelCanOrNot(0);
    UnitSelCanOrNot(0xB, 0);
    gBattle->wanderMinX         = 0;
    gBattle->wanderRangeX       = 0x27;
    gBattle->wanderMinY         = 5;
    gBattle->wanderRangeY       = 0x1D;
    gBattle->aiMinSameTypeUnits = 4;
    gBattle->aiMinUnitsForType5 = 0x19;
    gBattle->aiMaxUnitsForType6 = 5;
    gBattle->aiMinTotalUnits    = 0xE;
    gBattle->scriptFlags &= 0xFFF0F3;
    gBattle->unk_A0 = 0;
    gBattle->unk_A4 = 0x14;
}
