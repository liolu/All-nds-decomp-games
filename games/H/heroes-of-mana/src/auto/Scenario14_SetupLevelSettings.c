#include "game_state.h"

s32 GetGameLevelMode(void);
void SetDropItemBySetNo(s32 n);
void SetShisetuLevel(s32 a, s32 b);
void SetLogicNoForShipIn(s32 a, s32 b);

void Scenario14_SetupLevelSettings(void) {
    switch (GetGameLevelMode()) {
        case 0:
            gGameData->nations[gBattle->myNation].gaia  = 0;
            gGameData->nations[gBattle->myNation].trent = 0;
            SetDropItemBySetNo(0xE);
            break;
        case 1:
            gGameData->nations[gBattle->myNation].gaia  = 0;
            gGameData->nations[gBattle->myNation].trent = 0;
            SetDropItemBySetNo(0x28);
            break;
        case 2:
            gGameData->nations[gBattle->myNation].gaia  = 0;
            gGameData->nations[gBattle->myNation].trent = 0;
            break;
        case 3:
            gGameData->nations[gBattle->myNation].gaia  = 0;
            gGameData->nations[gBattle->myNation].trent = 0;
            break;
        default:
            gGameData->nations[gBattle->myNation].gaia  = 0;
            gGameData->nations[gBattle->myNation].trent = 0;
            break;
    }
    SetShisetuLevel(0, 3);
    SetShisetuLevel(1, 3);
    SetShisetuLevel(2, 2);
    SetShisetuLevel(3, 3);
    SetShisetuLevel(4, 1);
    SetShisetuLevel(5, 1);
    SetShisetuLevel(6, 1);
    SetShisetuLevel(7, 3);
    SetShisetuLevel(0xC, 1);
    SetShisetuLevel(0xA, 1);
    SetShisetuLevel(0xF, 1);
    SetShisetuLevel(8, 1);
    SetShisetuLevel(0xB, 0);
    SetShisetuLevel(0xD, 0);
    SetShisetuLevel(0xE, 0);
    SetShisetuLevel(9, 0);
    SetLogicNoForShipIn(1, 0);
    gBattle->storyProgress = 0xD;
}
