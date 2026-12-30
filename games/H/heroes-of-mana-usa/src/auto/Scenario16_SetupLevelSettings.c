#include "game_state.h"
#include "m2c.h"

s32 GetGameLevelMode(void);
void SetDropItemBySetNo(s32);
void SetShisetuLevel(s32, s32);
void SetLogicNoForShipIn(s32, s32);
void SetLogicParaNoForShipIn(s32, s32);
void SetLogicNoForCreateUnit(s32, s32, s32, s32);

void Scenario16_SetupLevelSettings(void) {
    switch (GetGameLevelMode()) {
        case 0:
            gGameData->nations[gBattle->myNation].gaia      = 1;
            gGameData->nations[gBattle->myNation].trent     = 8;
            gGameData->nations[gBattle->myNation ^ 1].gaia  = 8;
            gGameData->nations[gBattle->myNation ^ 1].trent = 60;
            SetDropItemBySetNo(0x10);
            break;
        case 1:
            gGameData->nations[gBattle->myNation].gaia      = 1;
            gGameData->nations[gBattle->myNation].trent     = 4;
            gGameData->nations[gBattle->myNation ^ 1].gaia  = 10;
            gGameData->nations[gBattle->myNation ^ 1].trent = 120;
            SetDropItemBySetNo(0x2a);
            break;
        case 2:
            gGameData->nations[gBattle->myNation].gaia      = 1;
            gGameData->nations[gBattle->myNation].trent     = 2;
            gGameData->nations[gBattle->myNation ^ 1].gaia  = 16;
            gGameData->nations[gBattle->myNation ^ 1].trent = 240;
            break;
        case 3:
            gGameData->nations[gBattle->myNation].gaia      = 1;
            gGameData->nations[gBattle->myNation].trent     = 0;
            gGameData->nations[gBattle->myNation ^ 1].gaia  = 16;
            gGameData->nations[gBattle->myNation ^ 1].trent = 480;
            break;
        default:
            gGameData->nations[gBattle->myNation].gaia      = 1;
            gGameData->nations[gBattle->myNation].trent     = 8;
            gGameData->nations[gBattle->myNation ^ 1].gaia  = 8;
            gGameData->nations[gBattle->myNation ^ 1].trent = 60;
            break;
    }
    SetShisetuLevel(0, 4);
    SetShisetuLevel(1, 4);
    SetShisetuLevel(2, 3);
    SetShisetuLevel(3, 3);
    SetShisetuLevel(4, 1);
    SetShisetuLevel(5, 1);
    SetShisetuLevel(6, 1);
    SetShisetuLevel(7, 3);
    SetShisetuLevel(12, 1);
    SetShisetuLevel(10, 1);
    SetShisetuLevel(15, 1);
    SetShisetuLevel(8, 1);
    SetShisetuLevel(11, 1);
    SetShisetuLevel(13, 0);
    SetShisetuLevel(14, 0);
    SetShisetuLevel(9, 0);
    SetLogicNoForShipIn(1, 1);
    SetLogicParaNoForShipIn(1, 5);
    SetLogicNoForCreateUnit(1, 1, 1, 0x31);
    SetLogicNoForCreateUnit(1, 3, 1, 0x31);
    SetLogicNoForCreateUnit(1, 6, 1, 0x31);
    if (gBattle->flag_D0_5 != 0) {
        gBattle->storyProgress = 0xF;
    }
}
