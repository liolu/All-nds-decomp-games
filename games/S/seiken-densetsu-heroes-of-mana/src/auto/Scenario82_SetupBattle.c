#include "game_state.h"

void SetDropItemBySetNo(s32);
void SG_setSisetuFree(void);
void AddCarisumaToParty(s32, s32);
void SetLogicNoForShipIn(s32, s32);
void ShipUnitSelCanOrNot(s32);
void UnitSelCanOrNot(s32, s32);

void Scenario82_SetupBattle(void) {
    if (gBattle->flag_D0_5) {
        gBattle->storyProgress = 0x1A;
    }
    gGameData->nations[gBattle->myNation].gaia  = 1;
    gGameData->nations[gBattle->myNation].trent = 11;
    SetDropItemBySetNo(0x56);
    SG_setSisetuFree();
    AddCarisumaToParty(3, 2);
    AddCarisumaToParty(4, 3);
    AddCarisumaToParty(5, 4);
    AddCarisumaToParty(6, 5);
    AddCarisumaToParty(7, 6);
    AddCarisumaToParty(8, 7);
    AddCarisumaToParty(9, 8);
    AddCarisumaToParty(10, 9);
    AddCarisumaToParty(11, 10);
    SetLogicNoForShipIn(1, 0);
    ShipUnitSelCanOrNot(0);
    UnitSelCanOrNot(11, 0);
    gBattle->wanderMinX   = 0;
    gBattle->wanderRangeX = 0x27;
    gBattle->wanderMinY   = 5;
    gBattle->wanderRangeY = 0x1D;
}
