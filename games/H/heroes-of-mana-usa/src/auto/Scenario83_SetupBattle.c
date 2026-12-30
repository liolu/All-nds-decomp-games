#include "game_state.h"
#include "m2c.h"

s32 UnitSelCanOrNot(s32, s32);
s32 ShipUnitSelCanOrNot(s32);
s32 SetLogicNoForShipIn(s32, s32);
s32 AddCarisumaToParty(s32, s32);
s32 SetDropItemBySetNo(s32);
s32 SG_setSisetuFree();

void Scenario83_SetupBattle(void) {
    Nation *enemy2;
    Nation *nation;
    Nation *nation2;
    Nation *enemy;

    nation            = &gGameData->nations[gBattle->myNation];
    nation->bits_210  = nation->bits_210 & ~0x3FFF;
    nation2           = &gGameData->nations[gBattle->myNation];
    nation2->bits_210 = nation2->bits_210 & 0xF0003FFF;
    enemy             = &gGameData->nations[(gBattle->myNation ^ 1)];
    enemy->bits_210   = enemy->bits_210 & ~0x3FFF;
    enemy2            = &gGameData->nations[(gBattle->myNation ^ 1)];
    enemy2->bits_210  = enemy2->bits_210 & 0xF0003FFF;
    SetDropItemBySetNo(0x57);
    SG_setSisetuFree();
    AddCarisumaToParty(3, 2);
    AddCarisumaToParty(5, 4);
    SetLogicNoForShipIn(1, 0);
    ShipUnitSelCanOrNot(0);
    UnitSelCanOrNot(0xB, 0);
}
