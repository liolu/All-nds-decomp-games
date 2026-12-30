/* compiler: 2.0/sp1p5 */
#include "game_state.h"
#include "m2c.h"
#include "ov112_state.h"
typedef struct {
    u16 x;
    u16 y;
    u16 touch;
    u16 validity;
} TPData;

s32 TP_RequestSamplingAsync();
s32 TP_WaitCalibratedResult();
s32 Sound_PlaySe();
s32 TP_GetUserInfo();
s32 TP_SetCalibrateParam();
s32 Sally_IsSelectedUnitValid();
s32 Sally_HasSelectedUnit();
s32 Sally_FadeIn();
s32 Sally_FadeOut();
s32 Sally_RunFrame();
s32 Sally_WaitButtonRelease();
s32 Sally_ShowIntroMessage();
u32 Sally_HitTestButtons();
s32 Sally_ShowInfoPopupSub();
s32 Sally_ShowInfoPopupMain();
s32 Sally_ScrollItemListStep();
s32 Sally_HasItemInCurrentSlot();
s32 Sally_UnequipCurrentSlot();
s32 Sally_EquipItemFromRow(s32);
s32 Sally_DragItemScrollbar();
s32 Sally_OpenItemListView();
s32 Sally_ReloadItemListView();
s32 Sally_RebuildItemList();
s32 Sally_ToggleItemInfo();
s32 Sally_DragSkillScrollbar();
s32 Sally_ScrollSkillListStep();
s32 Sally_BuildHeroSkillList();
s32 Sally_HasEquippedSkill();
s32 Sally_UnequipSkill();
s32 Sally_EquipSkillFromRow(s32);
s32 Sally_ToggleSkillTypeInfo();
s32 Sally_ToggleSkillInfo();
s32 Sally_CountSelectedUnits();
s32 Sally_RedrawMainScreen();
s32 Sally_DrawUnitStatusScreen();
s32 Sally_OpenUnitSelectView();
s32 Sally_ClearSlotPressedBits();
extern s32 data_02038534;
extern SallyParams sSallyParams;
extern SallyWork sSallyWork;
extern SallySelection sSallySelection;
extern SallyList sSallyList;
extern SallyUnitSlot sSallyUnitSlots[];
extern s32 sSallyRandom;

s32 Sally_MainLoop(void) {
    s32 calibration[2];
    TPData tp;
    s32 touchHeld;
    s32 redispatch;
    UnitStatus *status;
    s32 tabIndex;
    u32 button;
    s32 i;
    s32 repeatDelay;
    u32 rowId;
    u32 rowId2;
    u32 rowId3;
    u32 rowId4;
    u32 rowId5;
    u32 rowId6;
    u32 rowId7;
    SallyUnitSlot *upSlot;
    SallyUnitSlot *downSlot;
    SallyUnitSlot *slot;
    SallyUnitSlot *buttonPtr;
    SallyUnitSlot *buttonPtr2;

    if (TP_GetUserInfo(calibration) != 0) {
        TP_SetCalibrateParam(calibration);
    }
    if (sSallyParams.mode == 0) {
        Sally_ShowIntroMessage();
    }
    touchHeld   = 0;
    repeatDelay = 0x10;
    for (;;) {
        Sally_RunFrame();
        if (sSallyRandom != 0) {
            return 1;
        }
        do {
            TP_RequestSamplingAsync();
        } while (TP_WaitCalibratedResult(&tp) != 0);
        if (tp.touch == 1) {
            if (tp.validity == 0) {
                if (touchHeld == 0) {
                    if (repeatDelay > 0) {
                        repeatDelay -= 1;
                        touchHeld = 1;
                    } else {
                        touchHeld = 0;
                    }
                    sSallyWork.scrollArrow = 0;
                    button = Sally_HitTestButtons(tp.x, tp.y, 0, 0x78, sSallyWork.screensSwapped, sSallyWork.mode);
                    do {
                        redispatch = 0;
                        switch (button) {                   /* switch 1 */
                            default:                            /* switch 1 */
                            case 0x23:                          /* switch 1 */
                            case 0x34:                          /* switch 1 */
                                break;
                            case 0x0:                           /* switch 1 */
                            case 0x1:                           /* switch 1 */
                            case 0x2:                           /* switch 1 */
                            case 0x3:                           /* switch 1 */
                            case 0x4:                           /* switch 1 */
                            case 0x5:                           /* switch 1 */
                            case 0x6:                           /* switch 1 */
                            case 0x7:                           /* switch 1 */
                            case 0x8:                           /* switch 1 */
                            case 0x9:                           /* switch 1 */
                            case 0xA:                           /* switch 1 */
                                sSallyWork.warningShown = 0;
                                repeatDelay             = 0xFFFF;
                                slot                    = &sSallyUnitSlots[button];
                                if (slot->unitIndex != 0xFFFF) {
                                    Sally_ClearSlotPressedBits();
                                    if (sSallyParams.mode != 0) {
                                        Sound_PlaySe(0x69);
                                        sSallySelection.selectedUnit = (u16) slot->unitIndex;
                                        sSallyWork.subDirty          = 1;
                                        for (i = 0; i < 0xB; i++) {
                                            sSallyUnitSlots[i].deployState = 0;
                                        }
                                        slot->deployState = 1;
                                    } else {
                                        switch (slot->deployState) {
                                            case 0:                 /* switch 2 */
                                                if (Sally_CountSelectedUnits() < (s32) data_02038534) {
                                                    slot->deployState = 1;
                                                } else {
                                                    Sound_PlaySe(0x67);
                                                    sSallyWork.messageTimer      = 0xB4;
                                                    sSallyWork.warningShown      = 1;
                                                    sSallySelection.selectedUnit = 0xFFFFU;
                                                }
                                                break;
                                            case 1:                 /* switch 2 */
                                                slot->deployState = 0;
                                                break;
                                            case 2:
                                                break;
                                        }
                                        if (sSallyWork.warningShown == 0) {
                                            Sound_PlaySe(0x66);
                                            sSallySelection.selectedUnit = (u16) slot->unitIndex;
                                            sSallyWork.subDirty          = 1;
                                        }
                                    }
                                }
                                break;
                            case 0xB:                           /* switch 1 */
                            case 0xC:                           /* switch 1 */
                            case 0xD:                           /* switch 1 */
                            case 0xE:                           /* switch 1 */
                            case 0xF:                           /* switch 1 */
                            case 0x10:                          /* switch 1 */
                            case 0x11:                          /* switch 1 */
                            case 0x12:                          /* switch 1 */
                            case 0x13:                          /* switch 1 */
                            case 0x14:                          /* switch 1 */
                            case 0x15:                          /* switch 1 */
                                buttonPtr = &sSallyUnitSlots[button];
                                if (buttonPtr[-0xB].unitIndex != 0xFFFF) {
                                    Sound_PlaySe(0x66);
                                    Sally_ClearSlotPressedBits();
                                    upSlot                 = &sSallyUnitSlots[(button - 0xB)];
                                    upSlot->button1Pressed = 1;
                                    if (Sally_WaitButtonRelease(button) == 0) {
                                        Sally_ClearSlotPressedBits();
                                    } else {
                                        sSallySelection.selectedUnit = (u16) buttonPtr[-0xB].unitIndex;
                                        sSallyWork.subDirty          = 1;
                                    }
                                }
                                break;
                            case 0x16:                          /* switch 1 */
                            case 0x17:                          /* switch 1 */
                            case 0x18:                          /* switch 1 */
                            case 0x19:                          /* switch 1 */
                            case 0x1A:                          /* switch 1 */
                            case 0x1B:                          /* switch 1 */
                            case 0x1C:                          /* switch 1 */
                            case 0x1D:                          /* switch 1 */
                            case 0x1E:                          /* switch 1 */
                            case 0x1F:                          /* switch 1 */
                            case 0x20:                          /* switch 1 */
                                buttonPtr2 = &sSallyUnitSlots[button];
                                if (buttonPtr2[-0x16].unitIndex != 0xFFFF) {
                                    Sound_PlaySe(0x66);
                                    Sally_ClearSlotPressedBits();
                                    downSlot                 = &sSallyUnitSlots[(button - 0x16)];
                                    downSlot->button2Pressed = 1;
                                    if (Sally_WaitButtonRelease(button) == 0) {
                                        Sally_ClearSlotPressedBits();
                                    } else {
                                        sSallySelection.selectedUnit = (u16) buttonPtr2[-0x16].unitIndex;
                                        sSallyWork.subDirty          = 1;
                                        Sally_FadeOut(-0x10, 1, 1);
                                        Sally_OpenItemListView();
                                        sSallyWork.mainDirty = 1;
                                        Sally_RedrawMainScreen();
                                        Sally_DrawUnitStatusScreen();
                                        Sally_FadeIn(-0x10, 1, 1);
                                    }
                                }
                                break;
                            case 0x21:                          /* switch 1 */
                                sSallyWork.okPressed = 1;
                                if (Sally_WaitButtonRelease(button) == 0) {
                                    sSallyWork.okPressed = 0;
                                    break;
                                }
                                sSallyWork.okPressed = 0;
                                if (Sally_HasSelectedUnit() == 1) {
                                    if (sSallyParams.mode == 0) {
                                        Sound_PlaySe(0x85);
                                    } else {
                                        Sound_PlaySe(0x66);
                                    }
                                    return 0;
                                }
                                Sound_PlaySe(0x6B);
                                Sally_ShowInfoPopupMain(0, 0xA);
                                break;
                            case 0x22:                          /* switch 1 */
                                Sound_PlaySe(0x68);
                                repeatDelay               = 0xFFFF;
                                sSallyWork.screensSwapped = (sSallyWork.screensSwapped + 1) & 1;
                                break;
                            case 0x3B:                          /* switch 1 */
                                Sound_PlaySe(0x89);
                                Sally_ClearSlotPressedBits();
                                sSallyWork.backPressed = 1;
                                if (Sally_WaitButtonRelease(button) == 0) {
                                    Sally_ClearSlotPressedBits();
                                    sSallyWork.backPressed = 0;
                                } else {
                                    Sally_FadeOut(-0x10, 1, 1);
                                    Sally_OpenUnitSelectView();
                                    sSallyWork.mainDirty = 1;
                                    Sally_FadeIn(-0x10, 1, 1);
                                }
                                break;
                            case 0x37:                          /* switch 1 */
                            case 0x38:                          /* switch 1 */
                            case 0x39:                          /* switch 1 */
                                tabIndex = button - 0x37;
                                if (sSallyWork.itemTab != tabIndex) {
                                    repeatDelay = 0xFFFF;
                                    Sound_PlaySe(0x81);
                                    sSallyWork.itemTab   = tabIndex;
                                    sSallyWork.mainDirty = 1;
                                    Sally_ReloadItemListView();
                                }
                                break;
                            case 0x3A:                          /* switch 1 */
                                repeatDelay = 0xFFFF;
                                if ((sSallyParams.skillsEnabled != 0) && (sSallyWork.itemTab != 3)) {
                                    Sound_PlaySe(0x81);
                                    sSallyWork.itemTab   = 3;
                                    sSallyWork.mainDirty = 1;
                                    Sally_BuildHeroSkillList();
                                }
                                break;
                            case 0x3C:                          /* switch 1 */
                            case 0x3D:                          /* switch 1 */
                            case 0x3E:                          /* switch 1 */
                            case 0x3F:                          /* switch 1 */
                            case 0x40:                          /* switch 1 */
                            case 0x41:                          /* switch 1 */
                                repeatDelay = 0xFFFF;
                                Sound_PlaySe(0x82);
                                sSallyWork.sortMode  = button - 0x3C;
                                sSallyWork.mainDirty = 1;
                                Sally_RebuildItemList(1);
                                break;
                            case 0x42:                          /* switch 1 */
                            case 0x43:                          /* switch 1 */
                            case 0x44:                          /* switch 1 */
                                repeatDelay = 0xFFFF;
                                Sound_PlaySe(0x82);
                                sSallyWork.sortMode  = button - 0x3C;
                                sSallyWork.mainDirty = 1;
                                Sally_RebuildItemList(1);
                                break;
                            case 0x45:                          /* switch 1 */
                                Sound_PlaySe(0x88);
                                sSallyWork.scrollArrow = 1;
                                if (Sally_ScrollItemListStep(button) == 0) {
                                    repeatDelay = 0xFFFF;
                                }
                                break;
                            case 0x46:                          /* switch 1 */
                                Sound_PlaySe(0x88);
                                sSallyWork.scrollArrow = 2;
                                if (Sally_ScrollItemListStep(button) == 0) {
                                    repeatDelay = 0xFFFF;
                                }
                                break;
                            case 0x47:                          /* switch 1 */
                                repeatDelay = 0xFFFF;
                                Sally_DragItemScrollbar(&tp);
                                break;
                            case 0x57:                          /* switch 1 */
                                Sound_PlaySe(0x88);
                                sSallyWork.scrollArrow = 1;
                                if (Sally_ScrollSkillListStep(button) == 0) {
                                    repeatDelay = 0xFFFF;
                                }
                                break;
                            case 0x58:                          /* switch 1 */
                                Sound_PlaySe(0x88);
                                sSallyWork.scrollArrow = 2;
                                if (Sally_ScrollSkillListStep(button) == 0) {
                                    repeatDelay = 0xFFFF;
                                }
                                break;
                            case 0x59:                          /* switch 1 */
                                repeatDelay = 0xFFFF;
                                Sally_DragSkillScrollbar(&tp);
                                break;
                            case 0x48:                          /* switch 1 */
                            case 0x49:                          /* switch 1 */
                            case 0x4A:                          /* switch 1 */
                            case 0x4B:                          /* switch 1 */
                            case 0x4C:                          /* switch 1 */
                                if (((u32) * (u32 *) ((u8 *) &sSallyList + (((button - 0x48) + sSallyList.firstRow) * 4)) >>
                                     0x10) != 0) {
                                    Sound_PlaySe(0x87);
                                    sSallyList.pressedInfoRow = (button - 0x48) + sSallyList.firstRow;
                                    if (Sally_WaitButtonRelease(button) == 0) {
                                        sSallyList.pressedInfoRow = 0x78;
                                    } else {
                                        Sally_ShowInfoPopupMain(button - 0x48, 6);
                                        sSallyList.pressedInfoRow = 0x78;
                                    }
                                }
                                break;
                            case 0x35:                          /* switch 1 */
                                if (((u32) * (u32 *) ((u8 *) &sSallyList + (((button - 0x35) + sSallyList.firstRow) * 4)) >>
                                     0x10) == 0xFFFF) {
                                    sSallyList.pressedItemId = 0xFFFF;
                                    if (Sally_HasItemInCurrentSlot() != 0) {
                                        Sound_PlaySe(0x83);
                                    } else {
                                        Sound_PlaySe(0x67);
                                    }
                                    if (Sally_WaitButtonRelease(button) == 0) {
                                        sSallyList.pressedItemId = 0;
                                        sSallyWork.mainDirty     = 1;
                                    } else {
                                        Sally_UnequipCurrentSlot();
                                        sSallyList.pressedItemId = 0;
                                        sSallyWork.mainDirty     = 1;
                                    }
                                } else {
                                    button     = Sally_HitTestButtons(tp.x, tp.y, 0x37, 0x78, sSallyWork.screensSwapped,
                                                                      sSallyWork.mode);
                                    redispatch = 1;
                                }
                                break;
                            case 0x36:                          /* switch 1 */
                                if (((u32) * (u32 *) ((u8 *) &sSallyList + (((button - 0x36) + sSallyList.firstRow) * 4)) >>
                                     0x10) == 0xFFFF) {
                                    sSallyList.pressedItemId = 0xFFFF;
                                    if (Sally_HasEquippedSkill() != 0) {
                                        Sound_PlaySe(0x84);
                                    } else {
                                        Sound_PlaySe(0x67);
                                    }
                                    if (Sally_WaitButtonRelease(button) == 0) {
                                        sSallyList.pressedItemId = 0;
                                        sSallyWork.mainDirty     = 1;
                                    } else {
                                        Sally_UnequipSkill();
                                        sSallyList.pressedItemId = 0;
                                        sSallyWork.mainDirty     = 1;
                                    }
                                } else {
                                    button     = Sally_HitTestButtons(tp.x, tp.y, 0x37, 0x78, sSallyWork.screensSwapped,
                                                                      sSallyWork.mode);
                                    redispatch = 1;
                                }
                                break;
                            case 0x4D:                          /* switch 1 */
                            case 0x4E:                          /* switch 1 */
                            case 0x4F:                          /* switch 1 */
                            case 0x50:                          /* switch 1 */
                            case 0x51:                          /* switch 1 */
                                rowId = *(u32 *) ((u8 *) &sSallyList + (((button - 0x4D) + sSallyList.firstRow) * 4)) >> 0x10;
                                if ((rowId != 0xFFFF) && (rowId != 0)) {
                                    Sound_PlaySe(0x66);
                                    Sally_ToggleItemInfo((button - 0x4D) + sSallyList.firstRow);
                                    repeatDelay = 0xFFFF;
                                }
                                break;
                            case 0x52:                          /* switch 1 */
                            case 0x53:                          /* switch 1 */
                            case 0x54:                          /* switch 1 */
                            case 0x55:                          /* switch 1 */
                            case 0x56:                          /* switch 1 */
                                rowId2 = *(u32 *) ((u8 *) &sSallyList + (((button - 0x52) + sSallyList.firstRow) * 4)) >> 0x10;
                                if ((rowId2 != 0xFFFF) && (rowId2 != 0)) {
                                    Sound_PlaySe(0x83);
                                    sSallyList.pressedItemRow_s8 = (s8) ((button - 0x52) + sSallyList.firstRow);
                                    if (Sally_WaitButtonRelease(button) == 0) {
                                        sSallyList.pressedItemRow_s8 = 0x78;
                                    } else {
                                        if (((u32) * (u32 *) ((u8 *) &sSallyList +
                                                              (((button - 0x52) + sSallyList.firstRow) * 4)) >>
                                             0x10) != 0) {
                                            Sally_EquipItemFromRow((button - 0x52) + sSallyList.firstRow);
                                        }
                                        sSallyList.pressedItemRow_s8 = 0x78;
                                    }
                                }
                                break;
                            case 0x24:                          /* switch 1 */
                            case 0x25:                          /* switch 1 */
                            case 0x26:                          /* switch 1 */
                            case 0x27:                          /* switch 1 */
                            case 0x28:                          /* switch 1 */
                            case 0x29:                          /* switch 1 */
                            case 0x2A:                          /* switch 1 */
                            case 0x2C:                          /* switch 1 */
                            case 0x2D:                          /* switch 1 */
                                if (Sally_IsSelectedUnitValid() != 0) {
                                    Sound_PlaySe(0x87);
                                    sSallyWork.selectedStatusEntry_s8 = (s8) (button - 0x24);
                                    sSallyWork.subDirty               = 1;
                                    if (Sally_WaitButtonRelease(button) == 0) {
                                        sSallyWork.selectedStatusEntry_s8 = 0xB;
                                        sSallyWork.subDirty               = 1;
                                    } else {
                                        Sally_ShowInfoPopupSub(button - 0x24, 0);
                                    }
                                }
                                break;
                            case 0x2B:                          /* switch 1 */
                                if ((Sally_IsSelectedUnitValid() != 0) && (sSallyParams.skillsEnabled != 0)) {
                                    Sound_PlaySe(0x87);
                                    sSallyWork.selectedStatusEntry_s8 = (s8) (button - 0x24);
                                    sSallyWork.subDirty               = 1;
                                    if (Sally_WaitButtonRelease(button) == 0) {
                                        sSallyWork.selectedStatusEntry_s8 = 0xB;
                                        sSallyWork.subDirty               = 1;
                                    } else {
                                        Sally_ShowInfoPopupSub(button - 0x24, 0);
                                    }
                                }
                                break;
                            case 0x2E:                          /* switch 1 */
                            case 0x2F:                          /* switch 1 */
                            case 0x30:                          /* switch 1 */
                                if ((Sally_IsSelectedUnitValid() != 0) &&
                                    (gGameData->units[sSallySelection.selectedUnit].items_arr[button - 0x2E] != 0)) {
                                    Sound_PlaySe(0x87);
                                    sSallyWork.pressedStatusButton_s8 = (s8) (button - 0x2A);
                                    sSallyWork.subDirty               = 1;
                                    if (Sally_WaitButtonRelease(button) == 0) {
                                        sSallyWork.pressedStatusButton_s8 = 0xB;
                                        sSallyWork.subDirty               = 1;
                                    } else {
                                        Sally_ShowInfoPopupSub(button - 0x2E, 1);
                                    }
                                }
                                break;
                            case 0x32:                          /* switch 1 */
                                if ((Sally_IsSelectedUnitValid() != 0) &&
                                    (((u8 *) &gGameData
                                          ->unitParams[gGameData->units[sSallySelection.selectedUnit].unitId])[0x16] != 0)) {
                                    Sound_PlaySe(0x87);
                                    sSallyWork.pressedStatusButton_s8 = 8;
                                    sSallyWork.subDirty               = 1;
                                    if (Sally_WaitButtonRelease(button) == 0) {
                                        sSallyWork.pressedStatusButton_s8 = 0xB;
                                        sSallyWork.subDirty               = 1;
                                    } else {
                                        Sally_ShowInfoPopupSub(button - 0x32, 3);
                                    }
                                }
                                break;
                            case 0x33:                          /* switch 1 */
                                if ((Sally_IsSelectedUnitValid() != 0) &&
                                    (((u8 *) &gGameData
                                          ->unitParams[gGameData->units[sSallySelection.selectedUnit].unitId])[0x17] != 0)) {
                                    Sound_PlaySe(0x87);
                                    sSallyWork.pressedStatusButton_s8 = 9;
                                    sSallyWork.subDirty               = 1;
                                    if (Sally_WaitButtonRelease(button) == 0) {
                                        sSallyWork.pressedStatusButton_s8 = 0xB;
                                        sSallyWork.subDirty               = 1;
                                    } else {
                                        Sally_ShowInfoPopupSub(button - 0x33, 4);
                                    }
                                }
                                break;
                            case 0x31:                          /* switch 1 */
                                if ((Sally_IsSelectedUnitValid() != 0) && (sSallyParams.skillsEnabled != 0)) {
                                    status = &gGameData->units[sSallySelection.selectedUnit];
                                    if ((status->specialAttackId_u16 != 0) && (status->spiritNo != 0)) {
                                        Sound_PlaySe(0x87);
                                        sSallyWork.pressedStatusButton_s8 = 7;
                                        sSallyWork.subDirty               = 1;
                                        if (Sally_WaitButtonRelease(button) == 0) {
                                            sSallyWork.pressedStatusButton_s8 = 0xB;
                                            sSallyWork.subDirty               = 1;
                                        } else {
                                            Sally_ShowInfoPopupSub(button - 0x31, 2);
                                        }
                                    }
                                }
                                break;
                            case 0x5D:                          /* switch 1 */
                            case 0x5E:                          /* switch 1 */
                            case 0x5F:                          /* switch 1 */
                                rowId3 = *(u32 *) ((u8 *) &sSallyList + (((button - 0x5D) + sSallyList.firstRow) * 4)) >> 0x10;
                                if ((rowId3 != 0xFFFF) && (rowId3 != 0)) {
                                    Sound_PlaySe(0x87);
                                    sSallyList.pressedIconRow2 = (button - 0x5D) + sSallyList.firstRow;
                                    if (Sally_WaitButtonRelease(button) == 0) {
                                        sSallyList.pressedIconRow2 = 0x78;
                                    } else {
                                        Sally_ShowInfoPopupMain(button - 0x5D, 7);
                                        sSallyList.pressedIconRow2 = 0x78;
                                    }
                                }
                                break;
                            case 0x60:                          /* switch 1 */
                            case 0x61:                          /* switch 1 */
                            case 0x62:                          /* switch 1 */
                                rowId4 = *(u32 *) ((u8 *) &sSallyList + (((button - 0x60) + sSallyList.firstRow) * 4)) >> 0x10;
                                if ((rowId4 != 0xFFFF) && (rowId4 != 0)) {
                                    Sound_PlaySe(0x87);
                                    sSallyList.pressedIconRow = (button - 0x60) + sSallyList.firstRow;
                                    if (Sally_WaitButtonRelease(button) == 0) {
                                        sSallyList.pressedIconRow = 0x78;
                                    } else {
                                        Sally_ShowInfoPopupMain(button - 0x60, 8);
                                        sSallyList.pressedIconRow = 0x78;
                                    }
                                }
                                break;
                            case 0x63:                          /* switch 1 */
                            case 0x64:                          /* switch 1 */
                            case 0x65:                          /* switch 1 */
                                rowId5 = *(u32 *) ((u8 *) &sSallyList + (((button - 0x63) + sSallyList.firstRow) * 4)) >> 0x10;
                                if ((rowId5 != 0xFFFF) && (rowId5 != 0)) {
                                    Sound_PlaySe(0x66);
                                    Sally_ToggleSkillTypeInfo((button - 0x63) + sSallyList.firstRow);
                                    repeatDelay = 0xFFFF;
                                }
                                break;
                            case 0x66:                          /* switch 1 */
                            case 0x67:                          /* switch 1 */
                            case 0x68:                          /* switch 1 */
                                rowId6 = *(u32 *) ((u8 *) &sSallyList + (((button - 0x66) + sSallyList.firstRow) * 4)) >> 0x10;
                                if ((rowId6 != 0xFFFF) && (rowId6 != 0)) {
                                    Sound_PlaySe(0x66);
                                    Sally_ToggleSkillInfo((button - 0x66) + sSallyList.firstRow);
                                    repeatDelay = 0xFFFF;
                                }
                                break;
                            case 0x5A:                          /* switch 1 */
                            case 0x5B:                          /* switch 1 */
                            case 0x5C:                          /* switch 1 */
                                rowId7 = *(u32 *) ((u8 *) &sSallyList + (((button - 0x5A) + sSallyList.firstRow) * 4)) >> 0x10;
                                if ((rowId7 != 0xFFFF) && (rowId7 != 0)) {
                                    Sound_PlaySe(0x84);
                                    sSallyList.pressedSkillRow_s8 = (s8) ((button - 0x5A) + sSallyList.firstRow);
                                    if (Sally_WaitButtonRelease(button) == 0) {
                                        sSallyList.pressedSkillRow_s8 = 0x78;
                                    } else {
                                        if (((u32) * (u32 *) ((u8 *) &sSallyList +
                                                              (((button - 0x5A) + sSallyList.firstRow) * 4)) >>
                                             0x10) != 0) {
                                            Sally_EquipSkillFromRow((button - 0x5A) + sSallyList.firstRow);
                                            Sally_BuildHeroSkillList();
                                        }
                                        sSallyList.pressedSkillRow_s8 = 0x78;
                                    }
                                }
                                break;
                        }
                        if (repeatDelay == 0xFFFF) {
                            touchHeld = 1;
                        }
                    } while (redispatch != 0);
                } else {
                    if (repeatDelay <= 0) {
                        touchHeld = 0;
                    } else {
                        repeatDelay -= 1;
                        touchHeld = 1;
                    }
                }
            }
        } else {
            repeatDelay            = 0x10;
            touchHeld              = 0;
            sSallyWork.scrollArrow = 0;
        }
    }
}
