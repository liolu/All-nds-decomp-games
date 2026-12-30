#include "game_state.h"
#include "m2c.h"

s32 UnitSelCanOrNot(s32, s32);
s32 ShipUnitSelCanOrNot(s32);
s32 SetLogicNoForShipIn(s32, s32);
s32 AddCarisumaToParty(s32, s32);
s32 SetDropItemBySetNo(s32);
s32 SG_setSisetuFree();

void Scenario87_SetupPartyAndResources(void) {
    Nation *nation;
    Nation *nation2;

    if (gBattle->flag_D0_5 != 0) {
        gBattle->storyProgress = 0x1A;
    }
    nation         = &gGameData->nations[gBattle->myNation];
    nation->gaia   = 1;
    nation2        = &gGameData->nations[gBattle->myNation];
    nation2->trent = 0xB;
    SetDropItemBySetNo(0x5B);
    SG_setSisetuFree();
    AddCarisumaToParty(0x3C, 0);
    AddCarisumaToParty(3, 2);
    AddCarisumaToParty(4, 3);
    AddCarisumaToParty(5, 4);
    AddCarisumaToParty(6, 5);
    AddCarisumaToParty(7, 6);
    AddCarisumaToParty(8, 7);
    AddCarisumaToParty(9, 8);
    AddCarisumaToParty(0xA, 9);
    AddCarisumaToParty(0xB, 0xA);
    SetLogicNoForShipIn(1, 0);
    ShipUnitSelCanOrNot(0);
    UnitSelCanOrNot(0xB, 0);
}
