/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 VBlankIntrWaitInGame();
s32 InitMessageScreenForDS(s32);
s32 EndMessageScreenForDS(s32);
s32 GetSelectKazu();
s32 deleteUPDOWNIcon(s32);
s32 PutChangeUpDownIcon(s32);
s32 PutTrentoIcon(s32, u32, s32, s32);
s32 PutGaiaIcon(s32, u32, s32, s32);
s32 PutSelectCancelBtn();
s32 PutShipIcon(s32, u16, s32, s32);
s32 PutGetRECTIcon(s32, s32, s32);
s32 SetUpNikoChanIcon();
s32 PutNikoCyanIcon();
s32 DeleteUnitStatusParam();
s32 PutUnitRaceIcon();

void PutF_AllUnit(s32 unused) {
    s32 mesState;

    deleteUPDOWNIcon(unused);
    DeleteUnitStatusParam();
    EndMessageScreenForDS(0);
    InitMessageScreenForDS(0);
    if (gBattle->showRaceIcons != 0) {
        PutUnitRaceIcon();
    } else {
        SetUpNikoChanIcon();
        PutNikoCyanIcon();
    }
    if (GetSelectKazu() != 0) {
        PutSelectCancelBtn();
    } else {
        PutShipIcon(0, M2C_FIELD(((gBattle->myNation * 0x2D0) + ((s32) gGameData->nations)), u16 *, 0x2AE), 0x14, 0xAC);
        PutTrentoIcon(0, gBattle->myNation, 0x10, 0x70);
        PutGaiaIcon(0, gBattle->myNation, 0x10, 0x88);
    }
    if (gBattle->mapOnBottomScreen != 0) {
        mesState = 1;
    } else {
        mesState = 0;
    }
    PutChangeUpDownIcon(mesState);
    PutGetRECTIcon(0, 0xE8, 0x80);
    gBattle->inputMode = 1;
    VBlankIntrWaitInGame();
}
