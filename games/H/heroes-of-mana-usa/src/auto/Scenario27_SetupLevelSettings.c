#include "game_state.h"
#include "m2c.h"

s32 GetGameLevelMode(void);
void SetDropItemBySetNo(s32);
void SetShisetuLevel(s32, s32);
void SetLogicNoForShipIn(s32, s32);

void Scenario27_SetupLevelSettings(void) {
    switch (GetGameLevelMode()) {
        case 0:
            gGameData->nations[gBattle->myNation].gaia  = 5;
            gGameData->nations[gBattle->myNation].trent = 0xB;
            SetDropItemBySetNo(0x1B);
            break;
        case 1:
            gGameData->nations[gBattle->myNation].gaia  = 1;
            gGameData->nations[gBattle->myNation].trent = 4;
            SetDropItemBySetNo(0x35);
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
            gGameData->nations[gBattle->myNation].trent = 0xB;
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
    gBattle->scriptVar9 = 0;
    gBattle->scriptVar6 = 1;
    gBattle->scriptVar7 = 2;
    gBattle->scriptVar8 = 3;
    if (gBattle->flag_D0_5 != 0) {
        gBattle->storyProgress = 0x1A;
    }
}
