#include "game_state.h"
#include "m2c.h"

s32 SetShisetuLevel(s32, s32);
s32 SetLogicNoForShipIn(s32, s32);
s32 SetLogicParaNoForShipIn(s32, s32);
s32 SetDropItemBySetNo(s32);
u32 GetGameLevelMode();

void Scenario9_SetupLevelSettings(void) {
    Nation *nation10;
    Nation *nation6;
    Nation *enemy5;
    Nation *nation8;
    Nation *enemy7;
    Nation *enemy10;
    Nation *enemy6;
    Nation *enemy8;
    Nation *enemy2;
    Nation *enemy4;
    Nation *nation;
    Nation *nation3;
    Nation *nation9;
    Nation *enemy9;
    Nation *nation5;
    Nation *nation7;
    Nation *nation2;
    Nation *enemy;
    Nation *nation4;
    Nation *enemy3;
    u32 level;

    level = GetGameLevelMode();
    switch (level) {
        case 0:
            nation         = &gGameData->nations[gBattle->myNation];
            nation->gaia   = 0xB;
            nation2        = &gGameData->nations[gBattle->myNation];
            nation2->trent = 5;
            enemy          = &gGameData->nations[(gBattle->myNation ^ 1)];
            enemy->gaia    = 7;
            enemy2         = &gGameData->nations[(gBattle->myNation ^ 1)];
            enemy2->trent  = 0x28;
            SetDropItemBySetNo(9);
            break;
        case 1:
            nation3        = &gGameData->nations[gBattle->myNation];
            nation3->gaia  = 1;
            nation4        = &gGameData->nations[gBattle->myNation];
            nation4->trent = 3;
            enemy3         = &gGameData->nations[(gBattle->myNation ^ 1)];
            enemy3->gaia   = 7;
            enemy4         = &gGameData->nations[(gBattle->myNation ^ 1)];
            enemy4->trent  = 0x50;
            SetDropItemBySetNo(0x23);
            break;
        case 2:
            nation5        = &gGameData->nations[gBattle->myNation];
            nation5->gaia  = 1;
            nation6        = &gGameData->nations[gBattle->myNation];
            nation6->trent = 1;
            enemy5         = &gGameData->nations[(gBattle->myNation ^ 1)];
            enemy5->gaia   = 7;
            enemy6         = &gGameData->nations[(gBattle->myNation ^ 1)];
            enemy6->trent  = 0xA0;
            break;
        case 3:
            nation7           = &gGameData->nations[gBattle->myNation];
            nation7->gaia     = 1;
            nation8           = &gGameData->nations[gBattle->myNation];
            nation8->bits_210 = nation8->bits_210 & 0xF0003FFF;
            enemy7            = &gGameData->nations[(gBattle->myNation ^ 1)];
            enemy7->gaia      = 7;
            enemy8            = &gGameData->nations[(gBattle->myNation ^ 1)];
            enemy8->trent     = 0x140;
            break;
        default:
            nation9         = &gGameData->nations[gBattle->myNation];
            nation9->gaia   = 0xB;
            nation10        = &gGameData->nations[gBattle->myNation];
            nation10->trent = 5;
            enemy9          = &gGameData->nations[(gBattle->myNation ^ 1)];
            enemy9->gaia    = 7;
            enemy10         = &gGameData->nations[(gBattle->myNation ^ 1)];
            enemy10->trent  = 0x28;
            break;
    }
    SetShisetuLevel(0, 2);
    SetShisetuLevel(1, 2);
    SetShisetuLevel(2, 1);
    SetShisetuLevel(3, 2);
    SetShisetuLevel(4, 1);
    SetShisetuLevel(5, 1);
    SetShisetuLevel(6, 0);
    SetShisetuLevel(7, 2);
    SetShisetuLevel(0xC, 1);
    SetShisetuLevel(0xA, 1);
    SetShisetuLevel(0xF, 0);
    SetShisetuLevel(8, 0);
    SetShisetuLevel(0xB, 0);
    SetShisetuLevel(0xD, 0);
    SetShisetuLevel(0xE, 0);
    SetShisetuLevel(9, 0);
    SetLogicNoForShipIn(1, 1);
    SetLogicParaNoForShipIn(1, 1);
    if (gBattle->flag_D0_5 != 0) {
        gBattle->storyProgress = 8;
    }
    gBattle->wanderMinX   = 0;
    gBattle->wanderRangeX = 0x27;
    gBattle->wanderMinY   = 0;
    gBattle->wanderRangeY = 0x27;
}
