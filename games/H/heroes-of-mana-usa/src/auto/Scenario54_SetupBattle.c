#include "game_state.h"
#include "m2c.h"

s32 UnitSelCanOrNot(s32, s32);
s32 ShipUnitSelCanOrNot(s32);
s32 SetLogicNoForShipIn(s32, s32);
s32 SetDropItemBySetNo(s32);
s32 SG_setSisetuFree();

typedef struct {
    u8 pad0[0x6C];
    s32 f6C;
    s32 f70;
    s32 f74;
    s32 f78;
    s32 f7C;
    s32 f80;
    s32 f84;
    s32 f88;
    s32 f8C;
} Scene;

void Scenario54_SetupBattle(void) {
    Nation *nation4;
    Nation *nation;
    Nation *nation2;
    Nation *nation3;

    nation            = &gGameData->nations[gBattle->myNation];
    nation->bits_210  = (nation->bits_210 & ~0x3FFF) | 1;
    nation2           = &gGameData->nations[gBattle->myNation];
    nation2->bits_210 = (nation2->bits_210 & 0xF0003FFF) | 0x8000;
    nation3           = &gGameData->nations[(gBattle->myNation ^ 1)];
    nation3->bits_210 = nation3->bits_210 & ~0x3FFF;
    nation4           = &gGameData->nations[(gBattle->myNation ^ 1)];
    nation4->bits_210 = nation4->bits_210 & 0xF0003FFF;
    SetDropItemBySetNo(0x3A);
    SG_setSisetuFree();
    SetLogicNoForShipIn(1, 0);
    ShipUnitSelCanOrNot(0);
    UnitSelCanOrNot(0xB, 0);
    ((Scene *) ((u8 *) gBattle))->f7C = 0;
    ((Scene *) ((u8 *) gBattle))->f80 = 0x27;
    ((Scene *) ((u8 *) gBattle))->f84 = 5;
    ((Scene *) ((u8 *) gBattle))->f88 = 0x1D;
    ((Scene *) ((u8 *) gBattle))->f6C = 3;
    ((Scene *) ((u8 *) gBattle))->f70 = 0x19;
    ((Scene *) ((u8 *) gBattle))->f74 = 5;
    ((Scene *) ((u8 *) gBattle))->f78 = 0xE;
    ((Scene *) ((u8 *) gBattle))->f8C &= 0xFFF0F3;
}
