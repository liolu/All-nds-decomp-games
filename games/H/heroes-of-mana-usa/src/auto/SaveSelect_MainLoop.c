/* compiler: 2.0/sp1p5 */
#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"
#include "ov114_state.h"

typedef struct {
    u16 x;
    u16 y;
    u16 touch;
    u16 validity;
} TPData;

void TP_RequestSamplingAsync(void);
s32 TP_WaitCalibratedResult(TPData *tp);
void Sound_PlaySe(s32);
void Sound_StopBgm(void);
void BGM_Fade(s32);
s32 TP_GetUserInfo(void *);
void TP_SetCalibrateParam(void *);
s32 SaveSelect_HitTestButtons(s32 x, s32 y, s32 a, s32 b, s32 c, s32 d);
void SaveSelect_FadeIn(s32, s32);
void SaveSelect_FadeOut(s32, s32);
void SaveSelect_RunFrame(void);
s32 SaveSelect_WaitButtonRelease(s32);
void SaveSelect_DragSummaryScrollbar(TPData *);
s32 SaveSelect_ScrollSummaryLine(s32);
void SaveSelect_EnterMode(void);
void SaveSelect_ShowReadErrorForever(void);
void SaveSelect_ShowCorruptDataMessage(void);
s32 SaveSelect_LoadSlot(s32);

extern s32 sSaveSelectSlotBlocks[];
extern SaveSelectScroll sSaveSelectScroll;

s32 SaveSelect_MainLoop(void) {
    u8 calibrate[8];
    TPData tp;
    s32 button;
    s32 repeatCount;
    s32 holdWait;
    s32 isFirstFrame;
    u32 detailSlot;

    if (TP_GetUserInfo(calibrate) != 0) {
        TP_SetCalibrateParam(calibrate);
    }
    isFirstFrame = 1;
    holdWait     = 0;
    repeatCount  = 0x10;
    for (;;) {
        SaveSelect_RunFrame();
        do {
            TP_RequestSamplingAsync();
        } while (TP_WaitCalibratedResult(&tp) != 0);
        if (((u16) (((*(u16 *) REG_KEYINPUT_ADDR | *(u16 *) HW_BUTTON_XY_BUF) ^ 0x2FFF) & 0x2FFF) & 8) && isFirstFrame == 0) {
            Sound_PlaySe(0x66);
            if (sSaveSelectWork.mode == 1) {
                return 0;
            }
            SaveSelect_FadeOut(-0x10, 3);
            sSaveSelectWork.mode = 1;
            SaveSelect_EnterMode();
            SaveSelect_FadeIn(-0x10, 3);
        } else {
            isFirstFrame = 0;
        }
        if (tp.touch == 1) {
            if (tp.validity == 0) {
                if (holdWait == 0) {
                    if (repeatCount > 0) {
                        holdWait = 1;
                        repeatCount--;
                    } else {
                        holdWait = 0;
                    }
                    sSaveSelectWork.pressedSlotButton = 0xf;
                    button =
                        SaveSelect_HitTestButtons(tp.x, tp.y, 0, 0xf, sSaveSelectWork.screensSwapped, sSaveSelectWork.mode);
                    switch (button) {
                        case 4:
                        case 5:
                            Sound_PlaySe(0x68);
                            repeatCount              = 0xffff;
                            sSaveSelectWork.bits_514 = (sSaveSelectWork.bits_514 & ~0x100) |
                                                       ((u32) ((GET_BITS(sSaveSelectWork.bits_514, 8, 1) + 1) << 31) >> 23);
                            break;
                        case 3:
                            sSaveSelectWork.backPressed = 1;
                            Sound_PlaySe(0x89);
                            if (SaveSelect_WaitButtonRelease(button) == 0) {
                                sSaveSelectWork.backPressed = 0;
                                break;
                            }
                            sSaveSelectWork.backPressed = 0;
                            return 0;
                        case 14:
                            sSaveSelectWork.backPressed = 1;
                            Sound_PlaySe(0x89);
                            if (SaveSelect_WaitButtonRelease(button) == 0) {
                                sSaveSelectWork.backPressed = 0;
                                break;
                            }
                            sSaveSelectWork.backPressed = 0;
                            SaveSelect_FadeOut(-0x10, 3);
                            sSaveSelectWork.mode = 1;
                            SaveSelect_EnterMode();
                            SaveSelect_FadeIn(-0x10, 3);
                            break;
                        case 0:
                        case 1:
                            detailSlot = sSaveSelectWork.detailSlot;
                            if (detailSlot != 0xf && sSaveSelectSlotBlocks[detailSlot] != -1) {
                                Sound_PlaySe(0x88);
                                sSaveSelectWork.pressedSlotButton = button;
                                if (SaveSelect_ScrollSummaryLine(button) == 0) {
                                    repeatCount = 0xffff;
                                }
                            }
                            break;
                        case 2:
                            detailSlot = sSaveSelectWork.detailSlot;
                            if (detailSlot != 0xf && sSaveSelectSlotBlocks[detailSlot] != -1) {
                                repeatCount = 0xffff;
                                SaveSelect_DragSummaryScrollbar(&tp);
                            }
                            break;
                        case 6:
                        case 7:
                        case 8:
                            if (sSaveSelectSlotBlocks[button - 6] != -1) {
                                Sound_PlaySe(0x66);
                                sSaveSelectWork.pressedRow2Button = button;
                                if (SaveSelect_WaitButtonRelease(button) == 0) {
                                    sSaveSelectWork.pressedRow2Button = 0xf;
                                } else {
                                    sSaveSelectWork.pressedRow2Button = 0xf;
                                    if (sSaveSelectWork.detailSlot != button - 6) {
                                        sSaveSelectWork.detailSlot       = button - 6;
                                        sSaveSelectWork.subDirty         = 1;
                                        sSaveSelectWork.summaryLineCount = 0;
                                        sSaveSelectWork.summaryTopLine   = 0;
                                        sSaveSelectScroll.scrollY        = 0;
                                        SaveSelect_EnterMode();
                                    }
                                }
                            }
                            break;
                        case 9:
                        case 10:
                        case 11:
                            if (sSaveSelectSlotBlocks[button - 9] != -1) {
                                Sound_PlaySe(0x66);
                                sSaveSelectWork.pressedRow3Button = button;
                                if (SaveSelect_WaitButtonRelease(button) == 0) {
                                    sSaveSelectWork.pressedRow3Button = 0xf;
                                } else {
                                    button -= 9;
                                    sSaveSelectWork.pressedRow3Button = 0xf;
                                    sSaveSelectScroll.selectedSlot    = (s16) button;
                                    if (sSaveSelectSlotHeaders[button].scenarioId == 0x36 &&
                                        sSaveSelectWork.callerContext == 0) {
                                        SaveSelect_FadeOut(-0x10, 3);
                                        sSaveSelectWork.mode = 2;
                                        SaveSelect_EnterMode();
                                        SaveSelect_FadeIn(-0x10, 3);
                                        break;
                                    }
                                    switch (SaveSelect_LoadSlot(sSaveSelectScroll.selectedSlot)) {
                                        case 1:
                                            SaveSelect_ShowReadErrorForever();
                                            break;
                                        case 2:
                                            SaveSelect_ShowCorruptDataMessage();
                                            return 3;
                                    }
                                    if (sSaveSelectWork.callerContext == 0) {
                                        BGM_Fade(1);
                                        Sound_StopBgm();
                                    }
                                    gGameData->save->sel       = sSaveSelectScroll.selectedSlot;
                                    sSaveSelectWork.slotLoaded = 1;
                                    return 0;
                                }
                            }
                            break;
                        case 12:
                        case 13:
                            Sound_PlaySe(0x66);
                            sSaveSelectWork.pressedChoiceButton = button;
                            if (SaveSelect_WaitButtonRelease(button) == 0) {
                                sSaveSelectWork.pressedChoiceButton = 0xf;
                                break;
                            }
                            sSaveSelectWork.pressedChoiceButton = 0xf;
                            switch (SaveSelect_LoadSlot(sSaveSelectScroll.selectedSlot)) {
                                case 1:
                                    SaveSelect_ShowReadErrorForever();
                                    break;
                                case 2:
                                    SaveSelect_ShowCorruptDataMessage();
                                    return 3;
                            }
                            gGameData->save->sel       = sSaveSelectScroll.selectedSlot;
                            sSaveSelectWork.slotLoaded = 1;
                            if (sSaveSelectWork.callerContext == 0) {
                                BGM_Fade(1);
                                Sound_StopBgm();
                            }
                            return (button == 12) ? 1 : 2;
                    }
                    if (repeatCount == 0xffff) {
                        holdWait = 1;
                    }
                } else {
                    if (repeatCount > 0) {
                        holdWait = 1;
                        repeatCount--;
                    } else {
                        holdWait = 0;
                    }
                }
            }
        } else {
            repeatCount                       = 0x10;
            holdWait                          = 0;
            sSaveSelectWork.pressedSlotButton = 0xf;
        }
    }
    return 0;
}
