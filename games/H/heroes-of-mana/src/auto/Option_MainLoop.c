/* compiler: 2.0/sp1p5 */
#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"
#include "ov115_state.h"

s32 TP_RequestSamplingAsync();
s32 TP_WaitCalibratedResult();
s32 Sound_PlaySe();
s32 TP_GetUserInfo();
s32 TP_SetCalibrateParam();
s32 ReflectSystemConfig();
s32 CheckSavePossible();
s32 Option_SetDefaultConfig();
s32 Option_StoreConfigToGame();
s32 Option_RunFrame();
s32 Option_WaitButtonRelease();
s32 Option_PressTabButton();
u32 Option_HitTestButtons();
s32 Option_DragScrollbar();
s32 Option_ScrollListLine();
s32 Option_EnterPage();
s32 Option_ShowMessagePopup();
s32 Option_ConfirmAndSave();
extern u8 gOptionEventIdTable[];
extern s32 sOptionConfig;
extern M2C_UNK sOptionSaveScrollbar;
extern M2C_UNK sOptionEventScrollbar;
extern OptionWork sOptionWork;
extern s32 sOptionSelectedEventId;
extern M2C_UNK sOptionSaveSlotBlocks;

typedef struct {
    u16 x;
    u16 y;
    u16 touch;
    u16 validity;
} TPData;

s32 Option_MainLoop(void) {
    u8 buf[8];
    TPData tp;
    u32 buttonId;
    s32 repeatDelay;
    s32 isRepeating;
    s32 configChanged;
    s32 skipStart;
    s32 promptNo;
    s32 newFlags;
    s32 newState;
    s32 newState2;
    u32 slotNo2;
    u32 level;
    u32 level2;
    u32 level3;
    u32 level4;
    u32 level5;
    u32 level6;
    u32 level7;
    u32 level8;
    u32 slotNo;
    u32 choice;

    if (TP_GetUserInfo(buf) != 0) {
        TP_SetCalibrateParam(buf);
    }
    configChanged = 0;
    isRepeating   = 0;
    skipStart     = 1;
    repeatDelay   = 0x10;
    for (;;) {
        Option_RunFrame();
        Option_StoreConfigToGame();
        if (configChanged != 0) {
            ReflectSystemConfig();
            configChanged = 0;
        }
        if (sOptionWork.unk_85C_26 == 0) {
            if ((sOptionWork.openType == 0) && (CheckSavePossible() != 0) &&
                (((u32) (gBattle->bits_14 * 2) >> 0x16) == 0x36)) {
                Option_ShowMessagePopup(0x6D);
            }
            sOptionWork.unk_85C_26 = 1;
        }
        do {
            TP_RequestSamplingAsync();
        } while (TP_WaitCalibratedResult(&tp) != 0);
        if (((u16) (((*(u16 *) REG_KEYINPUT_ADDR | *(u16 *) HW_BUTTON_XY_BUF) ^ 0x2FFF) & 0x2FFF) & 8) && (skipStart == 0)) {
            Sound_PlaySe(0x66);
            return 0;
        }
        skipStart = 0;
        if (tp.touch == 1) {
            if (tp.validity == 0) {
                if (isRepeating == 0) {
                    if (repeatDelay > 0) {
                        isRepeating = 1;
                        repeatDelay -= 1;
                    } else {
                        isRepeating = 0;
                    }
                    sOptionSaveDetailBase.pressedButton = 0x34;
                    sOptionEventList.pressedButton      = 0x34;
                    sOptionWork.pressedOptionButton     = 0x34;
                    buttonId = Option_HitTestButtons(tp.x, tp.y, 0, 0x34, GET_BITS(sOptionWork.inputFlags, 16, 1),
                                                     GET_BITS(sOptionWork.pageWord, 8, 8));
                    switch (buttonId) {                /* switch 1 */
                        case 0x4:                           /* switch 1 */
                        case 0x5:                           /* switch 1 */
                            Sound_PlaySe(0x68);
                            repeatDelay            = 0xFFFF;
                            sOptionWork.inputFlags = ((sOptionWork.inputFlags & ~0x10000) |
                                                      ((u32) ((GET_BITS(sOptionWork.inputFlags, 16, 1) + 1) << 0x1F) >> 0xF));
                            break;
                        case 0x3:                           /* switch 1 */
                            sOptionWork.inputFlags |= 0x80000;
                            Sound_PlaySe(0x89);
                            if (Option_WaitButtonRelease(buttonId) == 0) {
                                sOptionWork.unk_85C_19 = 0;
                                break;
                            }
                            return 0;
                        case 0x0:                           /* switch 1 */
                        case 0x1:                           /* switch 1 */
                            slotNo = GET_BITS(sOptionWork.pageWord, 16, 8);
                            if ((slotNo != 0x34) && (((s32 *) &sOptionSaveSlotBlocks)[slotNo] != -1)) {
                                Sound_PlaySe(0x88);
                                sOptionSaveDetailBase.scrollFlags =
                                    (sOptionSaveDetailBase.scrollFlags & ~0xFF) | (u8) buttonId;
                                if (Option_ScrollListLine(buttonId, &sOptionSaveScrollbar) == 0) {
                                    repeatDelay = 0xFFFF;
                                }
                            }
                            break;
                        case 0x2:                           /* switch 1 */
                            slotNo2 = GET_BITS(sOptionWork.pageWord, 16, 8);
                            if ((slotNo2 != 0x34) && (((s32 *) &sOptionSaveSlotBlocks)[slotNo2] != -1)) {
                                repeatDelay = 0xFFFF;
                                Option_DragScrollbar(&tp, &sOptionSaveScrollbar);
                            }
                            break;
                        case 0x2B:                          /* switch 1 */
                        case 0x2C:                          /* switch 1 */
                            Sound_PlaySe(0x88);
                            sOptionEventList.scrollFlags = (sOptionEventList.scrollFlags & ~0xFF) | (u8) buttonId;
                            if (Option_ScrollListLine(buttonId, &sOptionEventScrollbar) == 0) {
                                repeatDelay = 0xFFFF;
                            }
                            break;
                        case 0x2D:                          /* switch 1 */
                            repeatDelay = 0xFFFF;
                            Option_DragScrollbar(&tp, &sOptionEventScrollbar);
                            break;
                        case 0x6:                           /* switch 1 */
                        case 0x7:                           /* switch 1 */
                        case 0x8:                           /* switch 1 */
                            if (((s32 *) &sOptionSaveSlotBlocks)[buttonId - 6] != -1) {
                                Sound_PlaySe(0x66);
                                sOptionWork.pageWord = (sOptionWork.pageWord & ~0xFF000000) | (buttonId << 0x18);
                                if (Option_WaitButtonRelease(buttonId) == 0) {
                                    sOptionWork.pressedSlotButton = 0x34;
                                } else {
                                    newState = (((sOptionWork.pageWord & ~0xFF000000) | 0x34000000) & ~0xFF0000) |
                                               ((u32) ((buttonId - 6) << 0x18) >> 8);
                                    sOptionWork.pageWord = newState;
                                    sOptionWork.inputFlags |= 0x60000;
                                    sOptionSaveDetailBase.totalRows    = 0;
                                    sOptionSaveDetailBase.topRow       = 0;
                                    sOptionSaveDetailBase.scrollOffset = 0;
                                    sOptionWork.pageWord               = (newState & ~0xFF00) | 0x200;
                                    Option_EnterPage();
                                }
                            }
                            break;
                        case 0x9:                           /* switch 1 */
                        case 0xA:                           /* switch 1 */
                        case 0xB:                           /* switch 1 */
                            Sound_PlaySe(0x66);
                            sOptionWork.inputFlags = (sOptionWork.inputFlags & ~0xFF) | (u8) buttonId;
                            if (Option_WaitButtonRelease(buttonId) == 0) {
                                sOptionWork.pressedPageButton = 0x34;
                            } else {
                                if (((s32 *) &sOptionSaveSlotBlocks)[buttonId - 9] == -1) {
                                    promptNo = 8;
                                } else {
                                    promptNo = 5;
                                }
                                if (Option_ConfirmAndSave(buttonId - 9, promptNo) == 0) {
                                    sOptionWork.pressedPageButton = 0x34;
                                } else {
                                    newFlags               = sOptionWork.inputFlags & ~0x200000;
                                    sOptionWork.inputFlags = newFlags;
                                    newState2 = (sOptionWork.pageWord & ~0xFF0000) | ((u32) ((buttonId - 9) << 0x18) >> 8);
                                    sOptionWork.pageWord   = newState2;
                                    sOptionWork.inputFlags = (newFlags & ~0xFF) | 0x34;
                                    sOptionWork.inputFlags |= 0x60000;
                                    sOptionSaveDetailBase.totalRows    = 0;
                                    sOptionSaveDetailBase.topRow       = 0;
                                    sOptionSaveDetailBase.scrollOffset = 0;
                                    sOptionWork.pageWord               = (newState2 & ~0xFF00) | 0x200;
                                    Option_EnterPage();
                                }
                            }
                            break;
                        case 0xC:                           /* switch 1 */
                            if (GET_BITS(sOptionWork.inputFlags, 22, 2) == 0) {
                                repeatDelay = 0xFFFF;
                                Sound_PlaySe(0x81);
                                if (sOptionWork.mode != 0x18) {
                                    sOptionWork.mode = 0x18;
                                    Option_EnterPage();
                                }
                            }
                            break;
                        case 0xD:                           /* switch 1 */
                            repeatDelay = 0xFFFF;
                            Sound_PlaySe(0x81);
                            if (sOptionWork.mode != 0x40) {
                                sOptionWork.mode = 0x40;
                                Option_EnterPage();
                            }
                            break;
                        case 0xE:                           /* switch 1 */
                            repeatDelay = 0xFFFF;
                            Sound_PlaySe(0x81);
                            if (sOptionWork.mode != 4) {
                                sOptionWork.mode = 4;
                                Option_EnterPage();
                            }
                            break;
                        case 0xF:                           /* switch 1 */
                            repeatDelay = 0xFFFF;
                            if (CheckSavePossible() != 0) {
                                Sound_PlaySe(0x81);
                                if (sOptionWork.mode != 1) {
                                    sOptionWork.mode = 1;
                                    Option_EnterPage();
                                }
                            }
                            break;
                        case 0x10:                          /* switch 1 */
                            if (Option_PressTabButton() != 0) {
                                level = GET_BITS(sOptionConfig, 0, 3);
                                if (level != 0) {
                                    sOptionConfig = (sOptionConfig & ~7) | ((level - 1) & 7);
                                }
                            }
                            break;
                        case 0x11:                          /* switch 1 */
                            if (Option_PressTabButton() != 0) {
                                configChanged += 1;
                                level2 = GET_BITS(sOptionConfig, 3, 3);
                                if (level2 != 0) {
                                    sOptionConfig = (sOptionConfig & ~0x38) | ((u32) ((level2 - 1) << 0x1D) >> 0x1A);
                                }
                            }
                            break;
                        case 0x12:                          /* switch 1 */
                            if (Option_PressTabButton() != 0) {
                                configChanged += 1;
                                level3 = GET_BITS(sOptionConfig, 6, 3);
                                if (level3 != 0) {
                                    sOptionConfig = (sOptionConfig & ~0x1C0) | ((u32) ((level3 - 1) << 0x1D) >> 0x17);
                                }
                            }
                            break;
                        case 0x13:                          /* switch 1 */
                            if (Option_PressTabButton() != 0) {
                                configChanged += 1;
                                level4 = GET_BITS(sOptionConfig, 10, 2);
                                if (level4 != 0) {
                                    sOptionConfig = (sOptionConfig & ~0xC00) | ((u32) ((level4 - 1) << 0x1E) >> 0x14);
                                } else {
                                    sOptionConfig = (sOptionConfig & ~0xC00) | 0x400;
                                }
                            }
                            break;
                        case 0x14:                          /* switch 1 */
                            if (Option_PressTabButton() != 0) {
                                level5 = GET_BITS(sOptionConfig, 0, 3);
                                if (level5 < 4U) {
                                    sOptionConfig = (sOptionConfig & ~7) | ((level5 + 1) & 7);
                                }
                            }
                            break;
                        case 0x15:                          /* switch 1 */
                            if (Option_PressTabButton() != 0) {
                                configChanged += 1;
                                level6 = GET_BITS(sOptionConfig, 3, 3);
                                if (level6 < 4U) {
                                    sOptionConfig = (sOptionConfig & ~0x38) | ((u32) ((level6 + 1) << 0x1D) >> 0x1A);
                                }
                            }
                            break;
                        case 0x16:                          /* switch 1 */
                            if (Option_PressTabButton() != 0) {
                                configChanged += 1;
                                level7 = GET_BITS(sOptionConfig, 6, 3);
                                if (level7 < 4U) {
                                    sOptionConfig = (sOptionConfig & ~0x1C0) | ((u32) ((level7 + 1) << 0x1D) >> 0x17);
                                }
                            }
                            break;
                        case 0x17:                          /* switch 1 */
                            if (Option_PressTabButton() != 0) {
                                configChanged += 1;
                                level8 = GET_BITS(sOptionConfig, 10, 2);
                                if (level8 >= 1U) {
                                    sOptionConfig &= ~0xC00;
                                } else {
                                    sOptionConfig = (sOptionConfig & ~0xC00) | ((u32) ((level8 + 1) << 0x1E) >> 0x14);
                                }
                            }
                            break;
                        case 0x18:                          /* switch 1 */
                        case 0x19:                          /* switch 1 */
                        case 0x1A:                          /* switch 1 */
                        case 0x1B:                          /* switch 1 */
                        case 0x1C:                          /* switch 1 */
                            repeatDelay = 0xFFFF;
                            Sound_PlaySe(0x66);
                            sOptionConfig = (sOptionConfig & ~7) | ((buttonId - 0x18) & 7);
                            break;
                        case 0x1D:                          /* switch 1 */
                        case 0x1E:                          /* switch 1 */
                        case 0x1F:                          /* switch 1 */
                        case 0x20:                          /* switch 1 */
                        case 0x21:                          /* switch 1 */
                            repeatDelay = 0xFFFF;
                            Sound_PlaySe(0x66);
                            sOptionConfig = (sOptionConfig & ~0x38) | ((u32) ((buttonId - 0x1D) << 0x1D) >> 0x1A);
                            configChanged += 1;
                            break;
                        case 0x22:                          /* switch 1 */
                        case 0x23:                          /* switch 1 */
                        case 0x24:                          /* switch 1 */
                        case 0x25:                          /* switch 1 */
                        case 0x26:                          /* switch 1 */
                            repeatDelay = 0xFFFF;
                            Sound_PlaySe(0x66);
                            sOptionConfig = (sOptionConfig & ~0x1C0) | ((u32) ((buttonId - 0x22) << 0x1D) >> 0x17);
                            configChanged += 1;
                            break;
                        case 0x27:                          /* switch 1 */
                            repeatDelay = 0xFFFF;
                            Sound_PlaySe(0x66);
                            choice = GET_BITS(sOptionConfig, 10, 2);
                            switch (choice) {            /* switch 2; irregular */
                                case 0:                         /* switch 2 */
                                    sOptionConfig &= ~0x200;
                                    configChanged += 1;
                                    break;
                                case 1:                         /* switch 2 */
                                    sOptionConfig |= 0x200;
                                    configChanged += 1;
                                    break;
                            }
                            break;
                        case 0x28:                          /* switch 1 */
                            Sound_PlaySe(0x66);
                            sOptionWork.button40Pressed = 1;
                            if (Option_WaitButtonRelease(buttonId) == 0) {
                                sOptionWork.button40Pressed = 0;
                            } else {
                                Option_SetDefaultConfig();
                                Option_StoreConfigToGame();
                                configChanged += 1;
                                sOptionWork.button40Pressed = 0;
                            }
                            break;
                        case 0x2E:                          /* switch 1 */
                        case 0x2F:                          /* switch 1 */
                        case 0x30:                          /* switch 1 */
                        case 0x31:                          /* switch 1 */
                        case 0x32:                          /* switch 1 */
                        case 0x33:                          /* switch 1 */
                            repeatDelay = 0xFFFF;
                            if (sOptionEventList.cells[(u32) (sOptionEventList.topRow + buttonId - 0x2E)].shown) {
                                Sound_PlaySe(0x66);
                                sOptionEventList.cells[(u32) (sOptionEventList.topRow + buttonId - 0x2E)].sel = 1;
                                if (Option_WaitButtonRelease(buttonId) == 0) {
                                    sOptionEventList.cells[(u32) (sOptionEventList.topRow + buttonId - 0x2E)].sel = 0;
                                    break;
                                }
                                sOptionEventList.cells[(u32) (sOptionEventList.topRow + buttonId - 0x2E)].isNew = 0;
                                sOptionSelectedEventId =
                                    gOptionEventIdTable[(u32) (sOptionEventList.topRow + buttonId - 0x2E)];
                                return 1;
                            }
                            break;
                    }
                    if (repeatDelay == 0xFFFF) {
                        isRepeating = 1;
                    }
                } else {
                    if (repeatDelay > 0) {
                        isRepeating = 1;
                        repeatDelay -= 1;
                    } else {
                        isRepeating = 0;
                    }
                }
            }
        } else {
            sOptionSaveDetailBase.pressedButton = 0x34;
            isRepeating                         = 0;
            sOptionEventList.pressedButton      = 0x34;
            repeatDelay                         = 0x10;
            sOptionWork.pressedOptionButton     = 0x34;
        }
    }
}
