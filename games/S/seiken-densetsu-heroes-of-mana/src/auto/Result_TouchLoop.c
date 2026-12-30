/* compiler: 2.0/sp1p5 */
#include "m2c.h"
#include "ov116_state.h"

extern ResultWork sResultWork;
extern u8 sResultMissionRecord[];

s32 TP_GetUserInfo(void *);
void TP_SetCalibrateParam(void *);
void Result_UpdateFrame(void);
void TP_RequestSamplingAsync(void);
s32 TP_WaitCalibratedResult(u16 *);
u32 Result_HitTestButtons(u16, u16, s32, s32, u32, u32);
void Sound_PlaySe(s32);
s32 Result_WaitButtonRelease(u32);
void Result_SwitchPage(void);
s32 Result_ScrollOneLine(u32);
void Result_DragScrollbar(u16 *);
void Result_ShowDetailPopup(s32, s32);
void Result_HighlightStatRow(s32);
void Result_ResetRowPalettes(void);

s32 Result_TouchLoop(void) {
    u8 buf[8];
    u16 tp[4];
    u32 r;
    s32 ret;
    s32 cnt;
    s32 flag;

    if (TP_GetUserInfo(buf) != 0) {
        TP_SetCalibrateParam(buf);
    }
    flag = 0;
    cnt  = 0x10;
    for (;;) {
        Result_UpdateFrame();
        do {
            TP_RequestSamplingAsync();
        } while (TP_WaitCalibratedResult(tp) != 0);
        if (tp[2] == 1) {
            if (tp[3] != 0) {
                continue;
            }
            if (flag == 0) {
                if (cnt > 0) {
                    flag = 1;
                    cnt--;
                } else {
                    flag = 0;
                }
                sResultWork.pressedButton = 0x10;
                r = Result_HitTestButtons(tp[0], tp[1], 0, 0x10, sResultWork.screensSwapped, sResultWork.page);
                switch (r) {
                    case 2:
                        sResultWork.okPressed = 1;
                        Sound_PlaySe(0x89);
                        ret = Result_WaitButtonRelease(r);
                        if (ret != 0) {
                            return ret;
                        }
                        sResultWork.okPressed = 0;
                        break;
                    case 0:
                        if (sResultWork.page == 1) {
                            break;
                        }
                        cnt = 0xFFFF;
                        Sound_PlaySe(0x81);
                        sResultWork.page = 1;
                        Result_SwitchPage();
                        break;
                    case 1:
                        if (sResultWork.page == 2) {
                            break;
                        }
                        cnt = 0xFFFF;
                        Sound_PlaySe(0x81);
                        sResultWork.page = 2;
                        Result_SwitchPage();
                        break;
                    case 3:
                    case 4:
                        Sound_PlaySe(0x88);
                        sResultWork.pressedButton = r;
                        if (Result_ScrollOneLine(r) == 0) {
                            cnt = 0xFFFF;
                        }
                        break;
                    case 5:
                        cnt = 0xFFFF;
                        Result_DragScrollbar(tp);
                        break;
                    case 6:
                    case 7:
                    case 8:
                    case 9:
                        cnt = 0xFFFF;
                        Sound_PlaySe(0x87);
                        sResultUiState.activeButton = (u16) r;
                        if (Result_WaitButtonRelease(r) == 0) {
                            cnt                         = 0;
                            flag                        = 0;
                            sResultUiState.activeButton = 0x10;
                            break;
                        }
                        if (sResultMissionRecord[r + 2] != 0) {
                            Result_ShowDetailPopup(sResultMissionRecord[r + 2], 1);
                        }
                        sResultUiState.activeButton = 0x10;
                        break;
                    case 10:
                    case 11:
                    case 12:
                    case 13:
                    case 14:
                    case 15:
                        Sound_PlaySe(0x87);
                        sResultUiState.pressedButton = (u16) r;
                        Result_HighlightStatRow(sResultWork.firstRow + r - 10);
                        if (Result_WaitButtonRelease(r) == 0) {
                            sResultUiState.pressedButton = 0x10;
                            Result_ResetRowPalettes();
                            break;
                        }
                        Result_ShowDetailPopup(sResultWork.firstRow + r - 10, 2);
                        sResultUiState.pressedButton = 0x10;
                        Result_ResetRowPalettes();
                        break;
                }
                if (cnt == 0xFFFF) {
                    flag = 1;
                }
            } else {
                if (cnt > 0) {
                    flag = 1;
                    cnt--;
                } else {
                    flag = 0;
                }
            }
        } else {
            sResultWork.pressedButton = 0x10;
            cnt                       = 0x10;
            flag                      = 0;
        }
    }
}
