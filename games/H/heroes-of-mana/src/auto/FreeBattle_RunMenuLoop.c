/* compiler: 2.0/sp1p5 */
#include "m2c.h"
#include "ov120_state.h"

typedef struct {
    u16 x;
    u16 y;
    u16 touch;
    u16 validity;
} TPData;

typedef struct {
    FreeBattleRecordResult records[0x108c / 0x14];
    u8 pad[0x108c - (0x108c / 0x14) * 0x14];
    u32 unk_108C_0 : 29;
    u32 saveSlot : 2;
    u32 unk_108C_31 : 1;
    u32 freeBattleBits[1];
} SaveView;

typedef struct {
    u8 pad0[0x2c];
    SaveView *save;
    FreeBattleRecordResult *result;
} GameDataView;

extern FreeBattleRecordScrollbar sFreeBattleMapScrollbar;
extern GameDataView *gGameData;
extern FreeBattleRecordResult *sFreeBattleRecords;
extern FreeBattleDetail sFreeBattleDetail;

s32 TP_GetUserInfo(void *record);
void TP_SetCalibrateParam(void *record);
void FreeBattle_UpdateFrame(void);
void FreeBattle_RefreshChangedSelection(void);
void TP_RequestSamplingAsync(void);
s32 TP_WaitCalibratedResult(TPData *sample);
u32 FreeBattle_HitTestButtons(u16 x, u16 y, s32 a, s32 b, s32 c, s32 d);
void Sound_PlaySe(s32 se);
s32 FreeBattle_WaitTouchRelease(u32 buttonId);
s32 FreeBattle_ShowQuitConfirm(void);
void FreeBattle_FadeOut(s32 a, s32 b);
void FreeBattle_EnterScreenMode(void);
void FreeBattle_FadeIn(s32 a, s32 b);
s32 FreeBattle_WaitYesNo(void);
void MIi_CpuCopy16(void *src, void *dst, s32 size);
void *G2S_GetBG0ScrPtr(void);
void MIi_CpuClear32(s32 v, void *dst, s32 size);
void *G2S_GetBG1ScrPtr(void);
void FreeBattle_DrawMessage(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f);
void Sys_LoadOverlayByIndex(s32 a);
void FreeBattle_SaveGame(s32 a);
void Sys_UnloadOverlayByIndex(s32 a);
s32 FreeBattle_IsRecordUsed(s32 a);
s32 FreeBattle_ScrollByArrow(u32 buttonId);
void FreeBattle_DragScrollbar(TPData *sample, FreeBattleRecordScrollbar *m);
void FreeBattle_HighlightStatRow(s32 a);
void FreeBattle_ResetRowPalettes(void);
void FreeBattle_ShowHelpPopup(s32 a, s32 b);
u8 *FreeBattle_GetRecord(s32 a);

s32 FreeBattle_RunMenuLoop(void) {
    u8 calibration[8];
    TPData sample;
    s32 held;
    u32 buttonId;
    s32 holdFrames;
    FreeBattleRecordResult *saved;
    u32 mapIndex;
    s32 i;
    u8 *record;

    if (TP_GetUserInfo(calibration) != 0) {
        TP_SetCalibrateParam(calibration);
    }
    held       = 0;
    holdFrames = 0x10;
    for (;;) {
        FreeBattle_UpdateFrame();
        FreeBattle_RefreshChangedSelection();
        do {
            TP_RequestSamplingAsync();
        } while (TP_WaitCalibratedResult(&sample) != 0);
        if (sample.touch == 1) {
            if (sample.validity != 0) {
                continue;
            }
            if (held == 0) {
                if (holdFrames > 0) {
                    held = 1;
                    holdFrames--;
                } else {
                    held = 0;
                }
                sFreeBattleRecordScrollbar.pressedButton = 0x23;
                sFreeBattleMapScrollbar.pressedButton    = 0x23;
                sFreeBattleMapSelect.pressedButton       = 0x23;
                sFreeBattleMapSelect.unk_4_16            = 0x23;
                buttonId =
                    FreeBattle_HitTestButtons(sample.x, sample.y, 0, 0x23, sFreeBattleWork.popupOpen, sFreeBattleWork.mode);
                switch (buttonId) {
                    case 6:
                        Sound_PlaySe(0x89);
                        sFreeBattleMapSelect.unk_4_24 = 1;
                        if (FreeBattle_WaitTouchRelease(buttonId) == 0) {
                            sFreeBattleMapSelect.unk_4_24 = 0;
                            break;
                        }
                        sFreeBattleMapSelect.unk_4_24 = 0;
                        if (FreeBattle_ShowQuitConfirm() != 0) {
                            return -1;
                        }
                        break;
                    case 32:
                    case 33:
                    case 34:
                        Sound_PlaySe(0x66);
                        sFreeBattleWork.pressedButton = buttonId;
                        if (FreeBattle_WaitTouchRelease(buttonId) == 0) {
                            sFreeBattleWork.pressedButton = 0x23;
                            break;
                        }
                        sFreeBattleWork.pressedButton = 0x23;
                        return buttonId - 0x20;
                    case 5:
                        Sound_PlaySe(0x89);
                        sFreeBattleMapSelect.unk_4_24 = 1;
                        if (FreeBattle_WaitTouchRelease(buttonId) == 0) {
                            sFreeBattleMapSelect.unk_4_24 = 0;
                            break;
                        }
                        sFreeBattleMapSelect.unk_4_24 = 0;
                        sFreeBattleWork.confirmChoice = 0;
                        FreeBattle_FadeOut(-16, 3);
                        sFreeBattleWork.mode = 0x40;
                        FreeBattle_EnterScreenMode();
                        FreeBattle_FadeIn(-16, 3);
                        if (FreeBattle_WaitYesNo() != 0) {
                            saved = &gGameData->save->records[sFreeBattleResult->mapId];
                            if (saved->unk_10_31) {
                                sFreeBattleResult->unk_10_31 = 1;
                            }
                            sFreeBattleResult->unk_C_31 = 1;
                            MIi_CpuCopy16(sFreeBattleResult, saved, 0x14);
                            mapIndex = sFreeBattleResult->mapId - 0x32;
                            gGameData->save->freeBattleBits[mapIndex >> 5] |= 1 << (mapIndex & 0x1f);
                            FreeBattle_FadeOut(-16, 3);
                            MIi_CpuClear32(0, G2S_GetBG0ScrPtr(), 0x1000);
                            MIi_CpuCopy16(sFreeBattleWork.screenMap10, G2S_GetBG1ScrPtr(), 0x800);
                            FreeBattle_DrawMessage(9, 8, 9, 0, 1, 0);
                            sFreeBattleWork.mode = 0x100;
                            FreeBattle_FadeIn(-16, 3);
                            for (i = 0; i < 4; i++) {
                                gGameData->result->slotIds[i] = sFreeBattleResult->slotIds[i];
                            }
                            Sys_LoadOverlayByIndex(10);
                            FreeBattle_SaveGame(gGameData->save->saveSlot & 3);
                            Sys_UnloadOverlayByIndex(10);
                        }
                        FreeBattle_FadeOut(-16, 3);
                        sFreeBattleWork.mode = 0x80;
                        FreeBattle_EnterScreenMode();
                        FreeBattle_FadeIn(-16, 3);
                        break;
                    case 13:
                    case 14:
                        Sound_PlaySe(0x68);
                        holdFrames                = 0xffff;
                        i                         = sFreeBattleWork.popupOpen + 1;
                        sFreeBattleWork.popupOpen = i;
                        break;
                    case 7:
                    case 8:
                        if (sFreeBattleWork.mode == 4 &&
                            FreeBattle_IsRecordUsed(sFreeBattleRecordScrollbar.selectedRecord) == 0) {
                            break;
                        }
                        Sound_PlaySe(0x88);
                        sFreeBattleRecordScrollbar.pressedButton = buttonId;
                        if (FreeBattle_ScrollByArrow(buttonId) == 0) {
                            holdFrames = 0xffff;
                        }
                        break;
                    case 9:
                        if (sFreeBattleWork.mode == 4 &&
                            FreeBattle_IsRecordUsed(sFreeBattleRecordScrollbar.selectedRecord) == 0) {
                            break;
                        }
                        holdFrames = 0xffff;
                        FreeBattle_DragScrollbar(&sample, &sFreeBattleRecordScrollbar);
                        break;
                    case 10:
                    case 11:
                        Sound_PlaySe(0x88);
                        sFreeBattleMapScrollbar.pressedButton = buttonId;
                        if (FreeBattle_ScrollByArrow(buttonId) == 0) {
                            holdFrames = 0xffff;
                        }
                        break;
                    case 12:
                        holdFrames = 0xffff;
                        FreeBattle_DragScrollbar(&sample, &sFreeBattleMapScrollbar);
                        break;
                    case 19:
                        if (sFreeBattleMapSelect.selectedRecord > 0) {
                            sFreeBattleMapSelect.selectedRecord--;
                        } else {
                            sFreeBattleMapSelect.selectedRecord = sFreeBattleMapSelect.count - 1;
                        }
                        sFreeBattleMapSelect.pressedButton = buttonId;
                        Sound_PlaySe(0x66);
                        sFreeBattleWork.prev = sFreeBattleWork.mode;
                        sFreeBattleWork.mode = 1;
                        FreeBattle_EnterScreenMode();
                        sFreeBattleMapSelect.unk_4_27 = 1;
                        break;
                    case 20:
                        if (sFreeBattleMapSelect.selectedRecord < sFreeBattleMapSelect.count - 1) {
                            sFreeBattleMapSelect.selectedRecord++;
                        } else {
                            sFreeBattleMapSelect.selectedRecord = 0;
                        }
                        sFreeBattleMapSelect.pressedButton = buttonId;
                        Sound_PlaySe(0x66);
                        sFreeBattleWork.prev = sFreeBattleWork.mode;
                        sFreeBattleWork.mode = 1;
                        FreeBattle_EnterScreenMode();
                        sFreeBattleMapSelect.unk_4_27 = 1;
                        break;
                    case 21:
                        Sound_PlaySe(0x66);
                        sFreeBattleMapSelect.unk_4_16 = buttonId;
                        if (FreeBattle_WaitTouchRelease(buttonId) == 0) {
                            sFreeBattleMapSelect.unk_4_16 = 0x23;
                            break;
                        }
                        sFreeBattleMapSelect.unk_4_16 = buttonId;
                        return sFreeBattleRecords[sFreeBattleMapSelect.selectedRecord].mapId;
                    case 0:
                        if (FreeBattle_IsRecordUsed(sFreeBattleMapSelect.selectedRecord) == 0) {
                            break;
                        }
                        if (sFreeBattleWork.mode == 2) {
                            break;
                        }
                        holdFrames = 0xffff;
                        Sound_PlaySe(0x81);
                        sFreeBattleDetail.selectedRecord = sFreeBattleMapSelect.selectedRecord;
                        sFreeBattleWork.mode             = 2;
                        sFreeBattleDetail.unk_2_0        = 0;
                        FreeBattle_EnterScreenMode();
                        break;
                    case 1:
                        if (FreeBattle_IsRecordUsed(sFreeBattleMapSelect.selectedRecord) == 0) {
                            break;
                        }
                        if (sFreeBattleWork.mode == 4) {
                            break;
                        }
                        holdFrames = 0xffff;
                        Sound_PlaySe(0x81);
                        sFreeBattleRecordScrollbar.selectedRecord = sFreeBattleMapSelect.selectedRecord;
                        sFreeBattleWork.mode                      = 4;
                        sFreeBattleRecordScrollbar.unk_14_0       = 0;
                        FreeBattle_EnterScreenMode();
                        break;
                    case 2:
                        if (sFreeBattleWork.mode == 8) {
                            break;
                        }
                        holdFrames = 0xffff;
                        Sound_PlaySe(0x81);
                        sFreeBattleDetail.selectedRecord = 0;
                        sFreeBattleWork.mode             = 8;
                        sFreeBattleDetail.unk_2_0        = 0;
                        FreeBattle_EnterScreenMode();
                        break;
                    case 3:
                        if (sFreeBattleWork.mode == 0x10) {
                            break;
                        }
                        holdFrames = 0xffff;
                        Sound_PlaySe(0x81);
                        sFreeBattleRecordScrollbar.selectedRecord = 0;
                        sFreeBattleWork.mode                      = 0x10;
                        sFreeBattleRecordScrollbar.unk_14_0       = 0;
                        FreeBattle_EnterScreenMode();
                        break;
                    case 4:
                        if (sFreeBattleWork.mode == 0x20) {
                            break;
                        }
                        holdFrames = 0xffff;
                        Sound_PlaySe(0x81);
                        sFreeBattleMapScrollbar.selectedRecord = 0;
                        sFreeBattleWork.mode                   = 0x20;
                        sFreeBattleMapScrollbar.unk_14_0       = 0;
                        FreeBattle_EnterScreenMode();
                        break;
                    case 24:
                    case 25:
                    case 26:
                    case 27:
                    case 28:
                    case 29:
                        if (sFreeBattleWork.mode == 4 &&
                            FreeBattle_IsRecordUsed(sFreeBattleRecordScrollbar.selectedRecord) == 0) {
                            break;
                        }
                        Sound_PlaySe(0x87);
                        sFreeBattleRecordScrollbar.sel = (u16) buttonId;
                        FreeBattle_HighlightStatRow(sFreeBattleRecordScrollbar.topRow + buttonId - 0x18);
                        if (FreeBattle_WaitTouchRelease(buttonId) == 0) {
                            sFreeBattleRecordScrollbar.sel = 0x23;
                            FreeBattle_ResetRowPalettes();
                            break;
                        }
                        FreeBattle_ShowHelpPopup(sFreeBattleRecordScrollbar.topRow + buttonId - 0x18, 2);
                        sFreeBattleRecordScrollbar.sel = 0x23;
                        FreeBattle_ResetRowPalettes();
                        break;
                    case 15:
                    case 16:
                    case 17:
                    case 18:
                        if (sFreeBattleWork.mode == 2 && FreeBattle_IsRecordUsed(sFreeBattleDetail.selectedRecord) == 0) {
                            break;
                        }
                        holdFrames = 0xffff;
                        Sound_PlaySe(0x87);
                        sFreeBattleDetail.sel = (u16) buttonId;
                        if (FreeBattle_WaitTouchRelease(buttonId) == 0) {
                            sFreeBattleDetail.sel = 0x23;
                            break;
                        }
                        record = FreeBattle_GetRecord(sFreeBattleDetail.selectedRecord);
                        if (record[buttonId - 7] != 0) {
                            FreeBattle_ShowHelpPopup(record[buttonId - 7], 1);
                        }
                        sFreeBattleDetail.sel = 0x23;
                        break;
                }
                if (holdFrames == 0xffff) {
                    held = 1;
                }
            } else {
                if (holdFrames > 0) {
                    held = 1;
                    holdFrames--;
                } else {
                    held = 0;
                }
            }
        } else {
            held                                     = 0;
            sFreeBattleRecordScrollbar.pressedButton = 0x23;
            sFreeBattleMapScrollbar.pressedButton    = 0x23;
            sFreeBattleMapSelect.pressedButton       = 0x23;
            sFreeBattleMapSelect.unk_4_16            = 0x23;
            holdFrames                               = 0x10;
        }
    }
}
