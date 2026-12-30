#include "game_state.h"
#include "m2c.h"

s32 SetShisetuLevel(s32, s32);
s32 SetLogicNoForShipIn(s32, s32);
s32 SetDropItemBySetNo(s32);
u32 GetGameLevelMode();

u32 Scenario3_SetupLevelSettings(void) {
    Nation *nation9;
    Nation *nation;
    Nation *nation3;
    Nation *nation5;
    Nation *nation7;
    Nation *nation10;
    Nation *nation6;
    Nation *nation8;
    Nation *nation2;
    Nation *nation4;
    u32 levelMode;
    u32 result;

    levelMode = GetGameLevelMode();
    switch (levelMode) {
        case 0:
            nation         = &gGameData->nations[gBattle->myNation];
            nation->gaia   = 1;
            nation2        = &gGameData->nations[gBattle->myNation];
            nation2->trent = 1;
            SetDropItemBySetNo(3);
            break;
        case 1:
            nation3           = &gGameData->nations[gBattle->myNation];
            nation3->gaia     = 1;
            nation4           = &gGameData->nations[gBattle->myNation];
            nation4->bits_210 = nation4->bits_210 & 0xF0003FFF;
            SetDropItemBySetNo(0x1D);
            break;
        case 2:
            nation5           = &gGameData->nations[gBattle->myNation];
            nation5->gaia     = 1;
            nation6           = &gGameData->nations[gBattle->myNation];
            nation6->bits_210 = nation6->bits_210 & 0xF0003FFF;
            break;
        case 3:
            nation7           = &gGameData->nations[gBattle->myNation];
            nation7->gaia     = 1;
            nation8           = &gGameData->nations[gBattle->myNation];
            nation8->bits_210 = nation8->bits_210 & 0xF0003FFF;
            break;
        default:
            nation9         = &gGameData->nations[gBattle->myNation];
            nation9->gaia   = 1;
            nation10        = &gGameData->nations[gBattle->myNation];
            nation10->trent = 1;
            break;
    }
    SetShisetuLevel(0, 1);
    SetShisetuLevel(1, 0);
    SetShisetuLevel(2, 0);
    SetShisetuLevel(3, 0);
    SetShisetuLevel(4, 0);
    SetShisetuLevel(5, 0);
    SetShisetuLevel(6, 0);
    SetShisetuLevel(7, 1);
    SetShisetuLevel(0xC, 0);
    SetShisetuLevel(0xA, 0);
    SetShisetuLevel(0xF, 0);
    SetShisetuLevel(8, 0);
    SetShisetuLevel(0xB, 0);
    SetShisetuLevel(0xD, 0);
    SetShisetuLevel(0xE, 0);
    SetShisetuLevel(9, 0);
    SetLogicNoForShipIn(1, 0);
    result = gBattle->flag_D0_5;
    if (result != 0) {
        result                 = 2;
        gBattle->storyProgress = 2;
    }
    return result;
}
