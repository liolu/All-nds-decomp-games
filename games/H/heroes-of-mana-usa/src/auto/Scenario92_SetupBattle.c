#include "game_state.h"
#include "m2c.h"

s32 SetShisetuLevel(s32, s32);
s32 SetLogicNoForShipIn(s32, s32);
s32 SetLogicParaNoForShipIn(s32, s32);
s32 SetDropItemBySetNo(s32);
s32 SG_setSisetuFree();

void Scenario92_SetupBattle(void) {
    Nation *nation;
    Nation *nation2;

    nation            = &gGameData->nations[gBattle->myNation];
    nation->gaia      = 1;
    nation2           = &gGameData->nations[gBattle->myNation];
    nation2->bits_210 = nation2->bits_210 & 0xF0003FFF;
    SetDropItemBySetNo(0x60);
    SG_setSisetuFree();
    SetShisetuLevel(0, 0);
    SetShisetuLevel(1, 0);
    SetShisetuLevel(2, 0);
    SetShisetuLevel(3, 0);
    SetShisetuLevel(4, 0);
    SetShisetuLevel(5, 0);
    SetShisetuLevel(6, 0);
    SetShisetuLevel(0xC, 0);
    SetShisetuLevel(0xA, 0);
    SetShisetuLevel(0xF, 0);
    SetShisetuLevel(8, 0);
    SetShisetuLevel(0xB, 0);
    SetShisetuLevel(0xD, 0);
    SetShisetuLevel(0xE, 0);
    SetShisetuLevel(9, 0);
    SetLogicNoForShipIn(1, 1);
    SetLogicParaNoForShipIn(1, 0x39);
}
