#include "game_state.h"
#include "m2c.h"

s32 SetLogicNoForShipIn(s32, s32);
s32 SetLogicParaNoForShipIn(s32, s32);
s32 AddCarisumaToParty(s32, s32);
s32 SetDropItemBySetNo(s32);
s32 SG_setSisetuFree();

void Scenario88_SetupBattle(void) {
    Nation *enemy2;
    Nation *nation;
    Nation *nation2;
    Nation *enemy;

    if (gBattle->flag_D0_5 != 0) {
        gBattle->storyProgress = 0x1A;
    }
    nation         = &gGameData->nations[gBattle->myNation];
    nation->gaia   = 1;
    nation2        = &gGameData->nations[gBattle->myNation];
    nation2->trent = 0xB;
    enemy          = &gGameData->nations[(gBattle->myNation ^ 1)];
    enemy->gaia    = 0x13;
    enemy2         = &gGameData->nations[(gBattle->myNation ^ 1)];
    enemy2->trent  = 0xE;
    SetDropItemBySetNo(0x5C);
    SG_setSisetuFree();
    AddCarisumaToParty(3, 2);
    AddCarisumaToParty(4, 3);
    AddCarisumaToParty(5, 4);
    AddCarisumaToParty(6, 5);
    AddCarisumaToParty(7, 6);
    AddCarisumaToParty(8, 7);
    AddCarisumaToParty(9, 8);
    AddCarisumaToParty(0xA, 9);
    AddCarisumaToParty(0xB, 0xA);
    SetLogicNoForShipIn(1, 1);
    SetLogicParaNoForShipIn(1, 0x3C);
    gBattle->aiMinSameTypeUnits = 3;
    gBattle->aiMinUnitsForType5 = 0x19;
    gBattle->aiMaxUnitsForType6 = 5;
    gBattle->aiMinTotalUnits    = 0xE;
}
