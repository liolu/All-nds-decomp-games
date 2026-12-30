#include "game_state.h"
#include "m2c.h"

s32 SetLogicNoForShipIn(s32, s32);
s32 AddCarisumaToParty(s32, s32);
s32 SetDropItemBySetNo(s32);
s32 SG_setSisetuFree();

void Scenario85_SetupBattle(void) {
    Nation *nation;
    Nation *nation2;

    nation            = &gGameData->nations[gBattle->myNation];
    nation->bits_210  = nation->bits_210 & ~0x3FFF;
    nation2           = &gGameData->nations[gBattle->myNation];
    nation2->bits_210 = nation2->bits_210 & 0xF0003FFF;
    SetDropItemBySetNo(0x59);
    SG_setSisetuFree();
    AddCarisumaToParty(0xB, 0xA);
    SetLogicNoForShipIn(1, 0);
}
