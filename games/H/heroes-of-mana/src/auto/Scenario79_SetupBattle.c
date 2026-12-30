#include "game_state.h"
#include "m2c.h"

s32 UnitSelCanOrNot(s32, s32);
s32 ShipUnitSelCanOrNot(s32);
s32 SetLogicNoForShipIn(s32, s32);
s32 SetLogicParaNoForShipIn(s32, s32);
s32 SetDropItemBySetNo(s32);
s32 SG_setSisetuFree();

void Scenario79_SetupBattle(void) {
    Nation *enemy2;
    Nation *nation;
    Nation *nation2;
    Nation *enemy;

    nation            = &gGameData->nations[gBattle->myNation];
    nation->bits_210  = (nation->bits_210 & ~0x3FFF) | 2;
    nation2           = &gGameData->nations[gBattle->myNation];
    nation2->bits_210 = (nation2->bits_210 & 0xF0003FFF) | 0x14000;
    enemy             = &gGameData->nations[(gBattle->myNation ^ 1)];
    enemy->bits_210   = (enemy->bits_210 & ~0x3FFF) | 0xF;
    enemy2            = &gGameData->nations[(gBattle->myNation ^ 1)];
    enemy2->bits_210  = (enemy2->bits_210 & 0xF0003FFF) | 0x8000;
    SetDropItemBySetNo(0x53);
    SG_setSisetuFree();
    SetLogicNoForShipIn(1, 1);
    SetLogicParaNoForShipIn(1, 0x2C);
    ShipUnitSelCanOrNot(0);
    UnitSelCanOrNot(0xB, 0);
    gBattle->wanderMinX         = 5;
    gBattle->wanderRangeX       = 0x1D;
    gBattle->wanderMinY         = 5;
    gBattle->wanderRangeY       = 0x1D;
    gBattle->aiMinSameTypeUnits = 0x19;
    gBattle->aiMinUnitsForType5 = 0x19;
    gBattle->aiMaxUnitsForType6 = 5;
    gBattle->aiMinTotalUnits    = 0x19;
    gBattle->scriptFlags &= 0xFFF0F3;
    gBattle->unk_A0 = 0xC;
    gBattle->unk_A4 = 5;
}
