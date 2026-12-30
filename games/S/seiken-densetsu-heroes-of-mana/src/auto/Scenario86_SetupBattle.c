#include "game_state.h"
#include "m2c.h"

s32 UnitSelCanOrNot(s32, s32);
s32 ShipUnitSelCanOrNot(s32);
s32 SetLogicNoForShipIn(s32, s32);
s32 AddCarisumaToParty(s32, s32);
s32 SetDropItemBySetNo(s32);
s32 SG_setSisetuFree();

void Scenario86_SetupBattle(void) {
    Nation *nation;
    Nation *nation2;

    nation            = &gGameData->nations[gBattle->myNation];
    nation->gaia      = 5;
    nation2           = &gGameData->nations[gBattle->myNation];
    nation2->bits_210 = nation2->bits_210 & 0xF0003FFF;
    SetDropItemBySetNo(0x5A);
    SG_setSisetuFree();
    AddCarisumaToParty(9, 8);
    SetLogicNoForShipIn(1, 0);
    ShipUnitSelCanOrNot(0);
    UnitSelCanOrNot(0xB, 0);
}
