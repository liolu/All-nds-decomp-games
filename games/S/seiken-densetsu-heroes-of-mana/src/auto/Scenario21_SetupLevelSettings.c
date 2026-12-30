#include "game_state.h"
#include "m2c.h"

s32 SetShisetuLevel(s32, s32);
s32 SetLogicNoForShipIn(s32, s32);
s32 SetLogicParaNoForShipIn(s32, s32);
s32 SetDropItemBySetNo(s32);
u32 GetGameLevelMode();

u32 Scenario21_SetupLevelSettings(void) {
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
            nation            = &gGameData->nations[gBattle->myNation];
            nation->bits_210  = nation->bits_210 & ~0x3FFF;
            nation2           = &gGameData->nations[gBattle->myNation];
            nation2->bits_210 = nation2->bits_210 & 0xF0003FFF;
            nation3           = &gGameData->nations[(gBattle->myNation ^ 1)];
            nation3->gaia     = 0x64;
            nation4           = &gGameData->nations[(gBattle->myNation ^ 1)];
            nation4->trent    = 0x78;
            SetDropItemBySetNo(0x15);
            break;
        case 1:
            nation5           = &gGameData->nations[gBattle->myNation];
            nation5->bits_210 = nation5->bits_210 & ~0x3FFF;
            nation6           = &gGameData->nations[gBattle->myNation];
            nation6->bits_210 = nation6->bits_210 & 0xF0003FFF;
            nation7           = &gGameData->nations[(gBattle->myNation ^ 1)];
            nation7->gaia     = 0x64;
            nation8           = &gGameData->nations[(gBattle->myNation ^ 1)];
            nation8->trent    = 0xF0;
            SetDropItemBySetNo(0x2F);
            break;
        case 2:
            nation9            = &gGameData->nations[gBattle->myNation];
            nation9->bits_210  = nation9->bits_210 & ~0x3FFF;
            nation10           = &gGameData->nations[gBattle->myNation];
            nation10->bits_210 = nation10->bits_210 & 0xF0003FFF;
            nation11           = &gGameData->nations[(gBattle->myNation ^ 1)];
            nation11->gaia     = 0x64;
            nation12           = &gGameData->nations[(gBattle->myNation ^ 1)];
            nation12->trent    = 0x1E0;
            break;
        case 3:
            nation13           = &gGameData->nations[gBattle->myNation];
            nation13->bits_210 = nation13->bits_210 & ~0x3FFF;
            nation14           = &gGameData->nations[gBattle->myNation];
            nation14->bits_210 = nation14->bits_210 & 0xF0003FFF;
            nation15           = &gGameData->nations[(gBattle->myNation ^ 1)];
            nation15->gaia     = 0x64;
            nation16           = &gGameData->nations[(gBattle->myNation ^ 1)];
            nation16->trent    = 0x3C0;
            break;
        default:
            nation17           = &gGameData->nations[gBattle->myNation];
            nation17->bits_210 = nation17->bits_210 & ~0x3FFF;
            nation18           = &gGameData->nations[gBattle->myNation];
            nation18->bits_210 = nation18->bits_210 & 0xF0003FFF;
            nation19           = &gGameData->nations[(gBattle->myNation ^ 1)];
            nation19->gaia     = 0x64;
            nation20           = &gGameData->nations[(gBattle->myNation ^ 1)];
            nation20->trent    = 0x78;
            break;
    }
    SetShisetuLevel(0, 5);
    SetShisetuLevel(1, 5);
    SetShisetuLevel(2, 4);
    SetShisetuLevel(3, 4);
    SetShisetuLevel(4, 1);
    SetShisetuLevel(5, 2);
    SetShisetuLevel(6, 1);
    SetShisetuLevel(7, 4);
    SetShisetuLevel(0xC, 1);
    SetShisetuLevel(0xA, 1);
    SetShisetuLevel(0xF, 1);
    SetShisetuLevel(8, 1);
    SetShisetuLevel(0xB, 1);
    SetShisetuLevel(0xD, 1);
    SetShisetuLevel(0xE, 1);
    SetShisetuLevel(9, 0);
    SetLogicNoForShipIn(1, 1);
    SetLogicParaNoForShipIn(1, 9);
    result = gBattle->flag_D0_5;
    if (result != 0) {
        result                 = 0x14;
        gBattle->storyProgress = 0x14;
    }
    return result;
}
