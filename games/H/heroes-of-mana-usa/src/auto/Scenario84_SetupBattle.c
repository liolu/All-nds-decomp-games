#include "game_state.h"
#include "m2c.h"

s32 SetLogicNoForShipIn(s32, s32);
s32 AddCarisumaToParty(s32, s32);
s32 SetDropItemBySetNo(s32);
s32 SG_setSisetuFree();

void Scenario84_SetupBattle(void) {
    Nation *nation;
    Nation *nation2;

    if (gBattle->flag_D0_5 != 0) {
        gBattle->storyProgress = 0x1A;
    }
    nation            = &gGameData->nations[gBattle->myNation];
    nation->bits_210  = nation->bits_210 & ~0x3FFF;
    nation2           = &gGameData->nations[gBattle->myNation];
    nation2->bits_210 = nation2->bits_210 & 0xF0003FFF;
    SetDropItemBySetNo(0x58);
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
    SetLogicNoForShipIn(1, 0);
}
