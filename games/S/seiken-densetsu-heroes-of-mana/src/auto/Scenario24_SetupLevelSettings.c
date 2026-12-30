#include "game_state.h"
#include "m2c.h"

s32 SetShisetuLevel(s32, s32);
s32 SetLogicNoForShipIn(s32, s32);
s32 EquipSeirei(s32, s32);
s32 SetDropItemBySetNo(s32);
u32 GetGameLevelMode();

u32 Scenario24_SetupLevelSettings(void) {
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
    s32 i;
    u32 levelMode;
    u32 result;

    levelMode = GetGameLevelMode();
    switch (levelMode) {
        case 0:
            nation         = &gGameData->nations[gBattle->myNation];
            nation->gaia   = 5;
            nation2        = &gGameData->nations[gBattle->myNation];
            nation2->trent = 0xB;
            SetDropItemBySetNo(0x18);
            break;
        case 1:
            nation3        = &gGameData->nations[gBattle->myNation];
            nation3->gaia  = 1;
            nation4        = &gGameData->nations[gBattle->myNation];
            nation4->trent = 4;
            SetDropItemBySetNo(0x32);
            break;
        case 2:
            nation5        = &gGameData->nations[gBattle->myNation];
            nation5->gaia  = 1;
            nation6        = &gGameData->nations[gBattle->myNation];
            nation6->trent = 2;
            break;
        case 3:
            nation7           = &gGameData->nations[gBattle->myNation];
            nation7->gaia     = 1;
            nation8           = &gGameData->nations[gBattle->myNation];
            nation8->bits_210 = nation8->bits_210 & 0xF0003FFF;
            break;
        default:
            nation9         = &gGameData->nations[gBattle->myNation];
            nation9->gaia   = 5;
            nation10        = &gGameData->nations[gBattle->myNation];
            nation10->trent = 0xB;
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
    SetShisetuLevel(0xC, 0);
    SetShisetuLevel(0xA, 0);
    SetShisetuLevel(0xF, 0);
    SetShisetuLevel(8, 0);
    SetShisetuLevel(0xB, 0);
    SetShisetuLevel(0xD, 0);
    SetShisetuLevel(0xE, 0);
    SetShisetuLevel(9, 0);
    i = 0;
    do {
        EquipSeirei(i, -1);
        i += 1;
    } while (i < 0xB);
    SetLogicNoForShipIn(1, 0);
    result = gBattle->flag_D0_5;
    if (result != 0) {
        result                 = 0x17;
        gBattle->storyProgress = 0x17;
    }
    return result;
}
