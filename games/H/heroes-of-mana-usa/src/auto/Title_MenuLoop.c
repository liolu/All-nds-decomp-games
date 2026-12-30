#include "m2c.h"
#include "ov113_state.h"
s32 TP_GetUserInfo(void *);
void TP_SetCalibrateParam(void *);
void Title_RunFrame(void);
void TP_RequestSamplingAsync(void);
s32 TP_WaitCalibratedResult(u16 *);
u32 Title_HitTestButtons(u16, u16, s32, s32, u32, u32);
void Sound_PlaySe(s32);
s32 Title_WaitButtonRelease(u32);

u32 Title_MenuLoop(void) {
    u8 buf[8];
    u16 tp[4];
    u32 r;
    if (TP_GetUserInfo(buf) != 0) {
        TP_SetCalibrateParam(buf);
    }
    for (;;) {
        Title_RunFrame();
        do {
            TP_RequestSamplingAsync();
        } while (TP_WaitCalibratedResult(tp) != 0);
        if (sTitleWork.finished != 0) {
            return 0;
        }
        if (tp[2] != 1 || tp[3] != 0) {
            continue;
        }
        r = Title_HitTestButtons(tp[0], tp[1], 0, 8, sTitleWork.screensSwapped, sTitleWork.menuMode);
        switch (r) {
            case 0:
            case 1:
            case 2:
            case 3:
                if (sTitleWork.buttonSlideX4 != 0) {
                    continue;
                }
                Sound_PlaySe(0x66);
                sTitleWork.pressedButton = r;
                if (Title_WaitButtonRelease(r) != 0) {
                    return r;
                }
                sTitleWork.pressedButton = 8;
                break;
            case 4:
                if (sTitleWork.buttonSlideX4 != 0) {
                    continue;
                }
                Sound_PlaySe(0x66);
                sTitleWork.pressedButton = r;
                if (Title_WaitButtonRelease(r) == 0) {
                    sTitleWork.pressedButton = 8;
                    break;
                }
                sTitleWork.pressedButton = 8;
                return 4;
            case 5:
                Sound_PlaySe(0x66);
                sTitleWork.pressedSubButton = 5;
                if (Title_WaitButtonRelease(r) != 0) {
                    return 5;
                }
                sTitleWork.pressedSubButton = 8;
                break;
            case 6:
                Sound_PlaySe(0x66);
                sTitleWork.pressedSubButton = 6;
                if (Title_WaitButtonRelease(r) != 0) {
                    return 6;
                }
                sTitleWork.pressedSubButton = 8;
                break;
            case 7:
                Sound_PlaySe(0x66);
                sTitleWork.button7Pressed = 1;
                if (Title_WaitButtonRelease(r) == 0) {
                    sTitleWork.button7Pressed = 0;
                    break;
                }
                sTitleWork.button7Pressed = 0;
                return 7;
        }
    }
}
