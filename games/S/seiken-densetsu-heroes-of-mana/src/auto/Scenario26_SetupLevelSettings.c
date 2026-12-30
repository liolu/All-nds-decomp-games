#include "game_state.h"

s32 GetGameLevelMode(void);
void SetDropItemBySetNo(s32 a);
void SetShisetuLevel(s32 a, s32 b);
void SetLogicNoForShipIn(s32 a, s32 b);

void Scenario26_SetupLevelSettings(void) {
    s32 mode;

    mode = GetGameLevelMode();
    switch (mode) {
        case 0:
            gGameData->nations[gBattle->myNation].gaia  = 5;
            gGameData->nations[gBattle->myNation].trent = 11;
            SetDropItemBySetNo(0x1A);
            break;
        case 1:
            gGameData->nations[gBattle->myNation].gaia  = 1;
            gGameData->nations[gBattle->myNation].trent = 4;
            SetDropItemBySetNo(0x34);
            break;
        case 2:
            gGameData->nations[gBattle->myNation].gaia  = 1;
            gGameData->nations[gBattle->myNation].trent = 2;
            break;
        case 3:
            gGameData->nations[gBattle->myNation].gaia  = 1;
            gGameData->nations[gBattle->myNation].trent = 0;
            break;
        default:
            gGameData->nations[gBattle->myNation].gaia  = 5;
            gGameData->nations[gBattle->myNation].trent = 11;
            break;
    }
    SetShisetuLevel(0, 6);
    SetShisetuLevel(1, 5);
    SetShisetuLevel(2, 5);
    SetShisetuLevel(3, 5);
    SetShisetuLevel(4, 1);
    SetShisetuLevel(5, 3);
    SetShisetuLevel(6, 1);
    SetShisetuLevel(7, 4);
    SetShisetuLevel(0xC, 1);
    SetShisetuLevel(0xA, 1);
    SetShisetuLevel(0xF, 1);
    SetShisetuLevel(8, 1);
    SetShisetuLevel(0xB, 1);
    SetShisetuLevel(0xD, 1);
    SetShisetuLevel(0xE, 1);
    SetShisetuLevel(9, 1);
    SetLogicNoForShipIn(1, 0);
    gBattle->storyProgress = 0x19;
}
