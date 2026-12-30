/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"

extern s32 CheckMoveWinBGscrol(u32, u32);
extern void CloseNowInputScMode(void);
extern void DeleteWirelessIcon(void);
extern void PutF_AllUnit(void);
extern void PutIconInit(s32, s32);
extern void PutK_UNITstatus(s32);
extern void PutWirelessLevel(void);
extern void VBlankIntrWaitInGame(void);
extern void changePutModeP_Obj(void *, s32);
extern void deleteSituationGageIcon(void);
extern void deleteTouchPosIcon(void);
extern void deleteUPDOWNIcon(void);

extern MessageSystem *gMessage;

void MakeIconSetScreenOnVBlank(void) {
    u32 request;
    u32 scroll;
    s32 inputMode;
    s32 unitNo;
    UnitStatus *status;

    request = gBattle->uiRebuildRequest;
    if (request == 0) {
        return;
    }
    if (gBattle->eventRunning != 0 && request != 1) {
        gBattle->uiRebuildRequest = 0;
        return;
    }
    scroll = gMessage->unk_54_0;
    if (scroll != 0 || (scroll = gMessage->unk_124_0) != 0) {
        if (request != 1 && CheckMoveWinBGscrol(request, scroll) == 0) {
            return;
        }
    }
    request   = gBattle->uiRebuildRequest;
    inputMode = gBattle->inputMode;
    switch (request) {
        case 1:
            DeleteWirelessIcon();
            deleteSituationGageIcon();
            deleteUPDOWNIcon();
            CloseNowInputScMode();
            gBattle->mapOnBottomScreen ^= 1;
            PutIconInit(gBattle->mapOnBottomScreen != 0, 0);
            if (gBattle->isMultiplayer != 0) {
                gBattle->shownWirelessLevel = 0;
                PutWirelessLevel();
            }
            switch (inputMode) {
                case 1:
                    gBattle->uiRebuildRequest = 2;
                    MakeIconSetScreenOnVBlank();
                    break;
                case 2:
                    gBattle->uiRebuildRequest = 2;
                    MakeIconSetScreenOnVBlank();
                    PutK_UNITstatus(0);
                    gBattle->inputMode = 2;
                    break;
            }
            gBattle->uiRebuildRequest = 1;
            gBattle->bit              = 1;
            break;
        case 2:
            CloseNowInputScMode();
            PutF_AllUnit();
            break;
        case 3:
            CloseNowInputScMode();
            PutF_AllUnit();
            unitNo = gBattle->selectedUnit;
            if (gUnits[unitNo].active != 0 && (status = gUnitStatusPtrs[unitNo].status) != 0 && status->dead == 0) {
                changePutModeP_Obj(&gUnits[unitNo], 1);
                PutK_UNITstatus(0);
                gBattle->inputMode = 2;
            }
            break;
    }
    if (gBattle->uiRebuildRequest == 1) {
        VBlankIntrWaitInGame();
        *(u16 *) REG_POWCNT_ADDR = (u16) ((*(u16 *) REG_POWCNT_ADDR & ~0x8000) | ((gBattle->mapOnBottomScreen != 0) << 15));
        deleteTouchPosIcon();
    }
    gBattle->uiRebuildRequest = 0;
}
