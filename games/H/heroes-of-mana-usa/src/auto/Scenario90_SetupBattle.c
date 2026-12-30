#include "game_state.h"
#include "m2c.h"

s32 UnitSelCanOrNot(s32, s32);
s32 ShipUnitSelCanOrNot(s32);
s32 SetShisetuLevel(s32, s32);
s32 SetLogicNoForShipIn(s32, s32);
s32 EquipSeirei(s32, s32);
s32 WhatNoEquipSeirei(s32);
s32 AddCarisumaToParty(s32, s32);
s32 SetDropItemBySetNo(s32);
s32 SG_setSisetuFree();

void Scenario90_SetupBattle(void) {
    Nation *nation;
    Nation *nation2;
    s32 i;

    if (gBattle->flag_D0_5 != 0) {
        gBattle->storyProgress = 0x1A;
    }
    nation         = &gGameData->nations[gBattle->myNation];
    nation->gaia   = 1;
    nation2        = &gGameData->nations[gBattle->myNation];
    nation2->trent = 0xB;
    SetDropItemBySetNo(0x5E);
    SG_setSisetuFree();
    SetShisetuLevel(0xC, 0);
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
    i = 0;
    do {
        if (WhatNoEquipSeirei(i) == 4) {
            EquipSeirei(i, -1);
        }
        i += 1;
    } while (i < 0xB);
    SetLogicNoForShipIn(1, 0);
    ShipUnitSelCanOrNot(0);
    UnitSelCanOrNot(0xB, 0);
}
