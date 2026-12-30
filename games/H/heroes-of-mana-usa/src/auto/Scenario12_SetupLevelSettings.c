#include "game_state.h"
#include "m2c.h"

s32 SetShisetuLevel(s32, s32);
s32 SetLogicNoForShipIn(s32, s32);
s32 SetLogicParaNoForShipIn(s32, s32);
s32 SetDropItemBySetNo(s32);
u32 GetGameLevelMode();

u32 Scenario12_SetupLevelSettings(void) {
    Nation *nation18;
    Nation *nation10;
    Nation *nation11;
    Nation *nation14;
    Nation *nation15;
    Nation *nation20;
    Nation *nation12;
    Nation *nation16;
    Nation *nation4;
    Nation *nation8;
    Nation *nation;
    Nation *nation5;
    Nation *nation17;
    Nation *nation19;
    Nation *nation9;
    Nation *nation13;
    Nation *nation2;
    Nation *nation3;
    Nation *nation6;
    Nation *nation7;
    u32 levelMode;
    u32 result;

    levelMode = GetGameLevelMode();
    switch (levelMode) {
        case 0:
            nation         = &gGameData->nations[gBattle->myNation];
            nation->gaia   = 1;
            nation2        = &gGameData->nations[gBattle->myNation];
            nation2->trent = 5;
            nation3        = &gGameData->nations[(gBattle->myNation ^ 1)];
            nation3->gaia  = 0xA;
            nation4        = &gGameData->nations[(gBattle->myNation ^ 1)];
            nation4->trent = 0x32;
            SetDropItemBySetNo(0xC);
            break;
        case 1:
            nation5        = &gGameData->nations[gBattle->myNation];
            nation5->gaia  = 1;
            nation6        = &gGameData->nations[gBattle->myNation];
            nation6->trent = 3;
            nation7        = &gGameData->nations[(gBattle->myNation ^ 1)];
            nation7->gaia  = 0xA;
            nation8        = &gGameData->nations[(gBattle->myNation ^ 1)];
            nation8->trent = 0x64;
            SetDropItemBySetNo(0x26);
            break;
        case 2:
            nation9         = &gGameData->nations[gBattle->myNation];
            nation9->gaia   = 1;
            nation10        = &gGameData->nations[gBattle->myNation];
            nation10->trent = 1;
            nation11        = &gGameData->nations[(gBattle->myNation ^ 1)];
            nation11->gaia  = 0xA;
            nation12        = &gGameData->nations[(gBattle->myNation ^ 1)];
            nation12->trent = 0xC8;
            break;
        case 3:
            nation13           = &gGameData->nations[gBattle->myNation];
            nation13->gaia     = 1;
            nation14           = &gGameData->nations[gBattle->myNation];
            nation14->bits_210 = nation14->bits_210 & 0xF0003FFF;
            nation15           = &gGameData->nations[(gBattle->myNation ^ 1)];
            nation15->gaia     = 0xA;
            nation16           = &gGameData->nations[(gBattle->myNation ^ 1)];
            nation16->trent    = 0x190;
            break;
        default:
            nation17        = &gGameData->nations[gBattle->myNation];
            nation17->gaia  = 1;
            nation18        = &gGameData->nations[gBattle->myNation];
            nation18->trent = 5;
            nation19        = &gGameData->nations[(gBattle->myNation ^ 1)];
            nation19->gaia  = 0xA;
            nation20        = &gGameData->nations[(gBattle->myNation ^ 1)];
            nation20->trent = 0x32;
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
    SetLogicParaNoForShipIn(1, 3);
    result = gBattle->flag_D0_5;
    if (result != 0) {
        result                 = 0xB;
        gBattle->storyProgress = 0xB;
    }
    return result;
}
