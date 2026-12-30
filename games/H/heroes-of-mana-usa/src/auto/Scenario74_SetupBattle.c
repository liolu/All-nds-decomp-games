#include "game_state.h"
#include "m2c.h"

s32 SetLogicNoForShipIn(s32, s32);
s32 SetLogicParaNoForShipIn(s32, s32);
s32 SetDropItemBySetNo(s32);
s32 SG_setSisetuFree();

void Scenario74_SetupBattle(void) {
    Nation *enemy2;
    Nation *nation;
    Nation *nation2;
    Nation *enemy;

    nation            = &gGameData->nations[gBattle->myNation];
    nation->gaia      = 2;
    nation2           = &gGameData->nations[gBattle->myNation];
    nation2->bits_210 = (nation2->bits_210 & 0xF0003FFF) | 0x4000;
    enemy             = &gGameData->nations[(gBattle->myNation ^ 1)];
    enemy->bits_210   = (enemy->bits_210 & ~0x3FFF) | 0x14;
    enemy2            = &gGameData->nations[(gBattle->myNation ^ 1)];
    enemy2->bits_210  = (enemy2->bits_210 & 0xF0003FFF) | 0x8000;
    SetDropItemBySetNo(0x4E);
    SG_setSisetuFree();
    SetLogicNoForShipIn(1, 1);
    SetLogicParaNoForShipIn(1, 0x2D);
    gBattle->wanderMinX         = 4;
    gBattle->wanderRangeX       = 0x1E;
    gBattle->wanderMinY         = 0;
    gBattle->wanderRangeY       = 0x27;
    gBattle->aiMinSameTypeUnits = 0x19;
    gBattle->aiMinUnitsForType5 = 0x19;
    gBattle->aiMaxUnitsForType6 = 5;
    gBattle->aiMinTotalUnits    = 0x19;
    gBattle->scriptFlags &= 0xFFF0F3;
    gBattle->unk_A0 = 0x27;
    gBattle->unk_A4 = 0xE;
}
