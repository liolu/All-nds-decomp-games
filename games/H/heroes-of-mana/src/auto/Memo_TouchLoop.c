/* compiler: 2.0/sp1p5 */
#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"
#include "ov117_state.h"
typedef struct {
    u16 lo : 8;
    u16 b8 : 1;
    u16 f9 : 3;
    u16 rest : 4;
} B3db6;

s32 MIi_CpuClear32();
s32 TP_RequestSamplingAsync();
s32 TP_WaitCalibratedResult();
s32 Sound_PlaySe();
s32 G2S_GetBG0ScrPtr();
s32 G2S_GetBG1ScrPtr();
s32 TP_GetUserInfo();
s32 TP_SetCalibrateParam();
s32 Memo_ClearMissionMarks();
s32 Memo_ClearCharacterMarks();
s32 Memo_ClearTopicMarks();
s32 Memo_ClearMonsterMarks();
s32 Memo_MarkMissionRead();
s32 Memo_MarkMonsterRead();
s32 Memo_MarkTopicRead();
s32 Memo_MarkCharacterRead();
s32 Memo_UpdateFrame();
s32 Memo_WaitButtonRelease();
u32 Memo_HitTestButtons();
s32 Memo_DragScrollbar();
s32 Memo_RedrawCharacterNames();
s32 Memo_RedrawMonsterNames();
s32 Memo_RedrawTopicNames();
s32 Memo_ScrollOneStep();
s32 Memo_ResetRowPalettes();
s32 Memo_HighlightStatRow();
s32 Memo_OpenCurrentPage();
s32 Memo_SortList();
s32 Memo_ShowDetailPopup();
extern s32 sMemoMissionRecords;
extern MemoDescriptionPage sMemoDescriptionPage;
extern M2C_UNK sMemoDescriptionScroll;
extern MemoTopicText sMemoTopicText;
typedef struct {
    u16 b0 : 1;
    u16 b1 : 1;
    u16 b2 : 1;
    u16 p3 : 2;
    u16 id : 8;
    u16 p13 : 3;
} CellBF;
typedef struct {
    MemoTopicRow e[0x1E1];
    u8 pf08[5];
    u8 base;
    u8 pf0e[6];
    u32 sel;
} T_ar2;
extern MemoMissionList sMemoMissionList;
extern M2C_UNK sMemoMissionScroll;
extern MemoCharacterView sMemoCharacterView;
extern MemoTopicList sMemoTopicList;
extern M2C_UNK sMemoTopicScroll;
extern MemoTopicList sMemoCharacterList;
extern MemoCharacterPage sMemoCharacterPage;
extern M2C_UNK sMemoCharacterScroll;
extern MemoWork sMemoWork;
extern T_ar2 sMemoMonsterList;
extern MemoMonsterPage sMemoMonsterPage;
extern u8 sMemoMonsterScroll[];

typedef struct {
    u16 x;
    u16 y;
    u16 touch;
    u16 validity;
} TPData;
static inline void ResetSel(void) {
    sMemoMissionList.pressedArrow     = 0x65;
    sMemoDescriptionPage.pressedArrow = 0x65;
    sMemoRankPage.pressedArrow        = 0x65;
    sMemoCharacterList.pressedArrow   = 0x65;
    sMemoCharacterView.pressedArrow   = 0x65;
    sMemoTopicList.pressedArrow       = 0x65;
    sMemoTopicText.pressedArrow       = 0x65;
    sMemoMonsterList.sel              = (sMemoMonsterList.sel & ~0xFF) | 0x65;
}
void Memo_TouchLoop(void) {
    u8 calibration[8];
    CellBF *cb;
    TPData tp;
    s32 characterIndex;
    s32 topicIndex;
    s32 monsterIndex;
    s32 traitBits;
    s32 missionIndex2;
    s32 missionIndex22;
    s32 missionRow;
    s32 characterRow;
    s32 topicRow;
    s32 monsterRow;
    s32 repeatDelay;
    s32 touchHeld;
    s32 firstFrame;
    u16 unused;
    u16 unused3;
    u32 button;
    u32 unused2;
    u32 unused4;
    u32 monsterType;
    s32 unitTypeTable;
    u8 itemId;
    u16 *monsterData;
    u16 *monsterData2;

    if (TP_GetUserInfo(calibration) != 0) {
        TP_SetCalibrateParam(calibration);
    }
    touchHeld   = 0;
    firstFrame  = 1;
    repeatDelay = 0x10;
    for (;;) {
        Memo_UpdateFrame();
        if (((u16) (((*(u16 *) REG_KEYINPUT_ADDR | *(u16 *) HW_BUTTON_XY_BUF) ^ 0x2FFF) & 0x2FFF) & 8) && (firstFrame == 0)) {
            Sound_PlaySe(0x66);
            return;
        }
        firstFrame = 0;
        do {
            TP_RequestSamplingAsync();
        } while (TP_WaitCalibratedResult(&tp) != 0);
        if (tp.touch == 1) {
            if (tp.validity == 0) {
                if (touchHeld == 0) {
                    if (repeatDelay > 0) {
                        touchHeld = 1;
                        repeatDelay -= 1;
                    } else {
                        touchHeld = 0;
                    }
                    ResetSel();
                    button = Memo_HitTestButtons(tp.x, tp.y, 0, 0x65, sMemoWork.screensSwapped, sMemoWork.mode);
                    switch (button) {
                        default:
                        case 0x5:
                        case 0x6:
                        case 0x7:
                            break;
                        case 0xB:
                        case 0xC:
                            Sound_PlaySe(0x68);
                            repeatDelay              = 0xFFFF;
                            sMemoWork.screensSwapped = (u32) sMemoWork.screensSwapped + 1;
                            break;
                        case 0x4:
                            sMemoWork.backPressed = 1;
                            Sound_PlaySe(0x89);
                            if (Memo_WaitButtonRelease(button) != 0) {
                                return;
                            }
                            sMemoWork.backPressed = 0;
                            break;
                        case 0x0:
                            if (sMemoWork.mode != 7) {
                                repeatDelay = 0xFFFF;
                                Sound_PlaySe(0x81);
                                sMemoWork.mode = 0x7;
                                Memo_OpenCurrentPage();
                            }
                            break;
                        case 0x1:
                            if (sMemoWork.mode != 8) {
                                repeatDelay = 0xFFFF;
                                Sound_PlaySe(0x81);
                                sMemoWork.mode = 0x8;
                                Memo_OpenCurrentPage();
                            }
                            break;
                        case 0x2:
                            if (sMemoWork.mode != 0x20) {
                                repeatDelay = 0xFFFF;
                                Sound_PlaySe(0x81);
                                sMemoWork.mode = 0x20;
                                Memo_OpenCurrentPage();
                            }
                            break;
                        case 0x3:
                            if (sMemoWork.mode != 0x80) {
                                repeatDelay = 0xFFFF;
                                Sound_PlaySe(0x81);
                                sMemoWork.mode = 0x80;
                                Memo_OpenCurrentPage();
                            }
                            break;
                        case 0x8:
                        case 0x9:
                            Sound_PlaySe(0x88);
                            sMemoMissionList.scrollState = (sMemoMissionList.scrollState & ~0xFF) | (u8) button;
                            if (Memo_ScrollOneStep(button, &sMemoMissionScroll) == 0) {
                                repeatDelay = 0xFFFF;
                            }
                            break;
                        case 0xA:
                            repeatDelay = 0xFFFF;
                            Memo_DragScrollbar(&tp, &sMemoMissionScroll);
                            break;
                        case 0x13:
                        case 0x14:
                            if (sMemoWork.mode == 1) {
                                Sound_PlaySe(0x88);
                                sMemoDescriptionPage.scrollFlags = (sMemoDescriptionPage.scrollFlags & ~0xFF) | (u8) button;
                                if (Memo_ScrollOneStep(button, &sMemoDescriptionScroll) == 0) {
                                    repeatDelay = 0xFFFF;
                                }
                            }
                            break;
                        case 0x15:
                            if (sMemoWork.mode == 1) {
                                repeatDelay = 0xFFFF;
                                Memo_DragScrollbar(&tp, &sMemoDescriptionScroll);
                            }
                            break;
                        case 0x26:
                        case 0x27:
                            if (sMemoWork.mode == 4) {
                                Sound_PlaySe(0x88);
                                sMemoRankPage.scrollFlags = (sMemoRankPage.scrollFlags & ~0xFF) | (u8) button;
                                if (Memo_ScrollOneStep(button, &sMemoRankPage) == 0) {
                                    repeatDelay = 0xFFFF;
                                }
                            }
                            break;
                        case 0x28:
                            if (sMemoWork.mode == 4) {
                                repeatDelay = 0xFFFF;
                                Memo_DragScrollbar(&tp, &sMemoRankPage);
                            }
                            break;
                        case 0xD:
                        case 0xE:
                        case 0xF:
                        case 0x10:
                        case 0x11:
                        case 0x12:
                            repeatDelay = 0xFFFF;
                            if (GET_BITS(
                                    *(u16 *) ((u8 *) &sMemoMissionList + ((sMemoMissionList.firstRow + button) - 0xD) * 2), 1,
                                    1) != 0) {
                                Sound_PlaySe(0x66);
                                Memo_ClearMissionMarks();
                                missionRow = (sMemoMissionList.firstRow + button) - 0xD;
                                *(u16 *) ((u8 *) &sMemoMissionList + missionRow * 2) |= 4;
                                sMemoWork.mode                    = 0x1;
                                sMemoDescriptionPage.missionIndex = (s16) (GET_BITS(
                                    *(u16 *) ((u8 *) &sMemoMissionList + ((sMemoMissionList.firstRow + button) - 0xD) * 2), 5,
                                    8));
                                Memo_MarkMissionRead((sMemoMissionList.firstRow + button) - 0xD);
                                Memo_OpenCurrentPage();
                            }
                            break;
                        case 0x16:
                        case 0x17:
                        case 0x18:
                        case 0x19:
                        case 0x1A:
                        case 0x1B:
                            repeatDelay = 0xFFFF;
                            cb = (CellBF *) ((u8 *) &sMemoMissionList + ((sMemoMissionList.firstRow + button) - 0x16) * 2);
                            if (cb->b1 && cb->id != 1 && cb->id != 0x65) {
                                Sound_PlaySe(0x66);
                                Memo_ClearMissionMarks();
                                missionIndex2 = (sMemoMissionList.firstRow + button) - 0x16;
                                *(u16 *) ((u8 *) &sMemoMissionList + missionIndex2 * 2) |= 8;
                                Memo_MarkMissionRead((sMemoMissionList.firstRow + button) - 0x16);
                                sMemoWork.mode                = 0x2;
                                sMemoMissionPage.missionIndex = (s16) ((sMemoMissionList.firstRow + button) - 0x16);
                                Memo_OpenCurrentPage();
                            }
                            break;
                        case 0x1C:
                        case 0x1D:
                        case 0x1E:
                        case 0x1F:
                        case 0x20:
                        case 0x21:
                            repeatDelay = 0xFFFF;
                            cb = (CellBF *) ((u8 *) &sMemoMissionList + ((sMemoMissionList.firstRow + button) - 0x1C) * 2);
                            if (cb->b1 && cb->id != 1 && cb->id != 0x65) {
                                Sound_PlaySe(0x66);
                                Memo_ClearMissionMarks();
                                missionIndex22 = (sMemoMissionList.firstRow + button) - 0x1C;
                                *(u16 *) ((u8 *) &sMemoMissionList + missionIndex22 * 2) |= 0x10;
                                Memo_MarkMissionRead((sMemoMissionList.firstRow + button) - 0x1C);
                                sMemoWork.mode             = 0x4;
                                sMemoRankPage.missionIndex = (s16) ((sMemoMissionList.firstRow + button) - 0x1C);
                                Memo_OpenCurrentPage();
                            }
                            break;
                        case 0x29:
                        case 0x2A:
                            Sound_PlaySe(0x88);
                            sMemoCharacterList.scrollState = (sMemoCharacterList.scrollState & ~0xFF) | (u8) button;
                            if (Memo_ScrollOneStep(button, &sMemoCharacterScroll) == 0) {
                                repeatDelay = 0xFFFF;
                            }
                            break;
                        case 0x2B:
                            repeatDelay = 0xFFFF;
                            Memo_DragScrollbar(&tp, &sMemoCharacterScroll);
                            break;
                        case 0x2C:
                        case 0x2D:
                            Sound_PlaySe(0x88);
                            sMemoCharacterView.scrollFlags = (sMemoCharacterView.scrollFlags & ~0xFF) | (u8) button;
                            if (Memo_ScrollOneStep(button, &sMemoCharacterView) == 0) {
                                repeatDelay = 0xFFFF;
                            }
                            break;
                        case 0x2E:
                            repeatDelay = 0xFFFF;
                            Memo_DragScrollbar(&tp, &sMemoCharacterView);
                            break;
                        case 0x2F:
                        case 0x30:
                        case 0x31:
                        case 0x32:
                        case 0x33:
                        case 0x34:
                            repeatDelay = 0xFFFF;
                            if (GET_BITS(((MemoTopicRow
                                               *) &sMemoCharacterList)[(s32) ((sMemoCharacterList.firstRow + button) - 0x2F)]
                                             .bits_0,
                                         1, 1) != 0) {
                                Sound_PlaySe(0x66);
                                Memo_ClearCharacterMarks();
                                characterRow = (sMemoCharacterList.firstRow + button) - 0x2F;
                                ((MemoTopicRow *) &sMemoCharacterList)[(s32) characterRow].selected = 1;
                                sMemoWork.mode                                                      = 0x10;
                                characterIndex                  = (sMemoCharacterList.firstRow + button) - 0x2F;
                                sMemoCharacterPage.currentIndex = characterIndex;
                                Memo_MarkCharacterRead(
                                    GET_BITS(((MemoTopicRow *) &sMemoCharacterList)[(s32) characterIndex].bits_0, 3, 9));
                                Memo_OpenCurrentPage();
                            }
                            break;
                        case 0x35:
                        case 0x36:
                        case 0x37:
                            repeatDelay = 0xFFFF;
                            Sound_PlaySe(0x82);
                            sMemoCharacterPage.currentIndex = -1;
                            sMemoCharacterPage.sortMode     = button - 0x35;
                            sMemoCharacterPage.listDrawn    = 0;
                            sMemoCharacterView.flags &= ~0x20000;
                            Memo_ClearCharacterMarks();
                            Memo_SortList(sMemoCharacterPage.sortMode);
                            Memo_RedrawCharacterNames(0, 1, 0);
                            MIi_CpuClear32(0, G2S_GetBG1ScrPtr(), 0x800);
                            MIi_CpuClear32(0, G2S_GetBG0ScrPtr(), 0x1000);
                            break;
                        case 0x38:
                        case 0x39:
                            Sound_PlaySe(0x88);
                            sMemoTopicList.scrollState = (sMemoTopicList.scrollState & ~0xFF) | (u8) button;
                            if (Memo_ScrollOneStep(button, &sMemoTopicScroll) == 0) {
                                repeatDelay = 0xFFFF;
                            }
                            break;
                        case 0x3A:
                            repeatDelay = 0xFFFF;
                            Memo_DragScrollbar(&tp, &sMemoTopicScroll);
                            break;
                        case 0x3B:
                        case 0x3C:
                            Sound_PlaySe(0x88);
                            sMemoTopicText.scrollFlags = (sMemoTopicText.scrollFlags & ~0xFF) | (u8) button;
                            if (Memo_ScrollOneStep(button, &sMemoTopicText) == 0) {
                                repeatDelay = 0xFFFF;
                            }
                            break;
                        case 0x3D:
                            repeatDelay = 0xFFFF;
                            Memo_DragScrollbar(&tp, &sMemoTopicText);
                            break;
                        case 0x3E:
                        case 0x3F:
                        case 0x40:
                        case 0x41:
                        case 0x42:
                        case 0x43:
                            repeatDelay = 0xFFFF;
                            if (GET_BITS(((MemoTopicRow *) &sMemoTopicList)[(s32) ((sMemoTopicList.firstRow + button) - 0x3E)]
                                             .bits_0,
                                         1, 1) != 0) {
                                Sound_PlaySe(0x66);
                                Memo_ClearTopicMarks();
                                topicRow = (sMemoTopicList.firstRow + button) - 0x3E;
                                ((MemoTopicRow *) &sMemoTopicList)[(s32) topicRow].selected = 1;
                                sMemoWork.mode                                              = 0x40;
                                topicIndex                  = (sMemoTopicList.firstRow + button) - 0x3E;
                                sMemoTopicPage.currentIndex = topicIndex;
                                Memo_MarkTopicRead(
                                    GET_BITS(((MemoTopicRow *) &sMemoTopicList)[(s32) topicIndex].bits_0, 3, 9));
                                Memo_OpenCurrentPage();
                            }
                            break;
                        case 0x44:
                        case 0x45:
                        case 0x46:
                            repeatDelay = 0xFFFF;
                            Sound_PlaySe(0x82);
                            sMemoTopicPage.currentIndex = -1;
                            sMemoTopicPage.sortMode     = button - 0x41;
                            sMemoTopicPage.listDrawn    = 0;
                            sMemoTopicText.flags &= ~1;
                            Memo_ClearTopicMarks();
                            Memo_SortList(sMemoTopicPage.sortMode);
                            Memo_RedrawTopicNames(0, 1, 0);
                            MIi_CpuClear32(0, G2S_GetBG1ScrPtr(), 0x800);
                            MIi_CpuClear32(0, G2S_GetBG0ScrPtr(), 0x1000);
                            break;
                        case 0x47:
                        case 0x48:
                            Sound_PlaySe(0x88);
                            sMemoMonsterList.sel = (sMemoMonsterList.sel & ~0xFF) | (u8) button;
                            if (Memo_ScrollOneStep(button, &sMemoMonsterScroll) == 0) {
                                repeatDelay = 0xFFFF;
                            }
                            break;
                        case 0x49:
                            repeatDelay = 0xFFFF;
                            Memo_DragScrollbar(&tp, &sMemoMonsterScroll);
                            break;
                        case 0x4A:
                        case 0x4B:
                        case 0x4C:
                        case 0x4D:
                        case 0x4E:
                        case 0x4F:
                            repeatDelay = 0xFFFF;
                            if (GET_BITS(((MemoTopicRow *) &sMemoMonsterList)[(s32) ((sMemoMonsterList.base + button) - 0x4A)]
                                             .bits_0,
                                         1, 1) != 0) {
                                Sound_PlaySe(0x66);
                                Memo_ClearMonsterMarks();
                                monsterRow = (sMemoMonsterList.base + button) - 0x4A;
                                ((MemoTopicRow *) &sMemoMonsterList)[(s32) monsterRow].selected = 1;
                                sMemoWork.mode                                                  = 0x100;
                                monsterIndex                  = (sMemoMonsterList.base + button) - 0x4A;
                                sMemoMonsterPage.currentIndex = monsterIndex;
                                Memo_MarkMonsterRead(
                                    GET_BITS(((MemoTopicRow *) &sMemoMonsterList)[(s32) monsterIndex].bits_0, 3, 9));
                                sMemoMonsterPage.level = 0;
                                Memo_OpenCurrentPage();
                            }
                            break;
                        case 0x50:
                        case 0x51:
                        case 0x52:
                            repeatDelay = 0xFFFF;
                            Sound_PlaySe(0x82);
                            sMemoMonsterPage.currentIndex = -1;
                            sMemoMonsterPage.sortMode     = button - 0x4A;
                            sMemoMonsterPage.listDrawn    = 0;
                            sMemoMonsterView.spriteLoaded = 0;
                            Memo_ClearMonsterMarks();
                            Memo_SortList(sMemoMonsterPage.sortMode);
                            Memo_RedrawMonsterNames(0, 1, 0);
                            MIi_CpuClear32(0, G2S_GetBG1ScrPtr(), 0x800);
                            MIi_CpuClear32(0, G2S_GetBG0ScrPtr(), 0x1000);
                            break;
                        case 0x53:
                            if (sMemoMonsterPage.currentIndex != -1) {
                                monsterData =
                                    (u16 *) (((s32) gGameData->unitParams) + 8 +
                                             (GET_BITS(
                                                  ((MemoTopicRow *) &sMemoMonsterList)[(s32) sMemoMonsterPage.currentIndex]
                                                      .bits_0,
                                                  3, 9)
                                              << 5));
                                repeatDelay = 0xFFFF;
                                Sound_PlaySe(0x66);
                                if (monsterData[5] == 0) {
                                    sMemoMonsterPage.level = (sMemoMonsterPage.level + 1) & 1;
                                } else {
                                    ((B3db6 *) (sMemoMonsterScroll + 0x16))->f9++;
                                    if (sMemoMonsterPage.level == 3) {
                                        sMemoMonsterPage.level = 0;
                                    }
                                }
                            }
                            break;
                        case 0x56:
                        case 0x57:
                        case 0x58:
                        case 0x59:
                        case 0x5A:
                        case 0x5B:
                        case 0x5C:
                            if (sMemoMonsterPage.currentIndex != -1) {
                                Sound_PlaySe(0x87);
                                sMemoMonsterView.pressedButton = button;
                                if (Memo_WaitButtonRelease(button) == 0) {
                                    sMemoMonsterView.pressedButton = 0;
                                } else {
                                    sMemoMonsterView.pressedButton = button;
                                    Memo_ShowDetailPopup(button - 0x55, 0);
                                    sMemoMonsterView.pressedButton = 0;
                                }
                            }
                            break;
                        case 0x54:
                        case 0x55:
                            if (sMemoMonsterPage.currentIndex != -1) {
                                unitTypeTable = ((s32) gGameData->unitParams) + 8;
                                monsterType   = GET_BITS(
                                    ((MemoTopicRow *) &sMemoMonsterList)[(s32) sMemoMonsterPage.currentIndex].bits_0, 3, 9);
                                Sound_PlaySe(0x87);
                                sMemoMonsterView.pressedButton = button;
                                if (Memo_WaitButtonRelease(button) == 0) {
                                    sMemoMonsterView.pressedButton = 0;
                                } else {
                                    sMemoMonsterView.pressedButton = button;
                                    traitBits                      = *(s32 *) (unitTypeTable + (monsterType << 5));
                                    if (button == 0x54) {
                                        Memo_ShowDetailPopup(GET_BITS(traitBits, 10, 4) + 8, 0);
                                    } else {
                                        Memo_ShowDetailPopup(GET_BITS(traitBits, 21, 3) + 0x10, 0);
                                    }
                                    sMemoMonsterView.pressedButton = 0;
                                }
                            }
                            break;
                        case 0x5D:
                        case 0x5E:
                            if (sMemoMonsterPage.currentIndex != -1) {
                                monsterData2 =
                                    (u16 *) (((s32) gGameData->unitParams) + 8 +
                                             (GET_BITS(
                                                  ((MemoTopicRow *) &sMemoMonsterList)[(s32) sMemoMonsterPage.currentIndex]
                                                      .bits_0,
                                                  3, 9)
                                              << 5));
                                Sound_PlaySe(0x87);
                                sMemoMonsterView.pressedButton = button;
                                if (Memo_WaitButtonRelease(button) == 0) {
                                    sMemoMonsterView.pressedButton = 0x65;
                                } else {
                                    sMemoMonsterView.pressedButton = button;
                                    if (button == 0x5D) {
                                        if (monsterData2[4] != 0) {
                                            Memo_ShowDetailPopup(button - 0x54, 1);
                                        }
                                    } else if (monsterData2[5] != 0) {
                                        Memo_ShowDetailPopup(button - 0x54, 2);
                                    }
                                    sMemoMonsterView.pressedButton = 0x65;
                                }
                            }
                            break;
                        case 0x22:
                        case 0x23:
                        case 0x24:
                        case 0x25:
                            if (sMemoWork.mode == 2) {
                                repeatDelay = 0xFFFF;
                                Sound_PlaySe(0x87);
                                sMemoMissionPage.pageState =
                                    (u16) ((sMemoMissionPage.pageState & ~0x1FE) | ((u32) ((u16) button << 0x18) >> 0x17));
                                if (Memo_WaitButtonRelease(button) == 0) {
                                    sMemoMissionPage.pageState = (u16) ((sMemoMissionPage.pageState & ~0x1FE) | 0xCA);
                                } else {
                                    itemId =
                                        M2C_FIELD((button + (sMemoMissionRecords + (sMemoMissionPage.missionIndex * 0x14))),
                                                  u8 *, -0x1A);
                                    if (itemId != 0) {
                                        Memo_ShowDetailPopup(itemId, 3);
                                    }
                                    sMemoMissionPage.pageState = (u16) ((sMemoMissionPage.pageState & 0xFFFFFE01) | 0xCA);
                                }
                            }
                            break;
                        case 0x5F:
                        case 0x60:
                        case 0x61:
                        case 0x62:
                        case 0x63:
                        case 0x64:
                            if (sMemoWork.mode == 4) {
                                Sound_PlaySe(0x87);
                                sMemoRankPage.pageState =
                                    (u16) ((sMemoRankPage.pageState & 0xFFFFFE01) | ((u32) ((u16) button << 0x18) >> 0x17));
                                Memo_HighlightStatRow((sMemoRankPage.firstLine + button) - 0x5F);
                                if (Memo_WaitButtonRelease(button) == 0) {
                                    sMemoRankPage.pageState = (u16) ((sMemoRankPage.pageState & 0xFFFFFE01) | 0xCA);
                                    Memo_ResetRowPalettes();
                                } else {
                                    Memo_ShowDetailPopup((sMemoRankPage.firstLine + button) - 0x5F, 4);
                                    sMemoRankPage.pageState = (u16) ((sMemoRankPage.pageState & 0xFFFFFE01) | 0xCA);
                                    Memo_ResetRowPalettes();
                                }
                            }
                            break;
                    }
                    if (repeatDelay == 0xFFFF) {
                        touchHeld = 1;
                    }
                } else {
                    if (repeatDelay > 0) {
                        touchHeld = 1;
                        repeatDelay -= 1;
                    } else {
                        touchHeld = 0;
                    }
                }
            }
        } else {
            ResetSel();
            repeatDelay = 0x10;
            touchHeld   = 0;
        }
    }
}
