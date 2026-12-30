/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 WifiSetupScrollBar_GetTouchedPart(void);
s32 WifiSetupScrollBar_GetHeldArrow(s32);
void WifiSetupSound_Play(s32);
void WifiSetupSound_SetSeVolume(s32);
void DWCi_TPlGet(void *);
void WifiSetupScrollBar_PressArrow(s32);
void WifiSetupScrollBar_JumpToTouch(void);
void WifiSetupScrollBar_DragThumb(void);

void WifiSetupScrollBar_Task(void) {
    sScrollBar->event = 0;
    switch (sScrollBar->state) {
        case 0:
            if (sScrollBar->disabled_u8 != 0) {
                return;
            }
            switch (WifiSetupScrollBar_GetTouchedPart()) {
                case 1:
                    if (sScrollBar->type == 0) {
                        return;
                    }
                    WifiSetupSound_Play(0x16);
                    WifiSetupSound_SetSeVolume(0);
                    sScrollBar->event = 1;
                    DWCi_TPlGet(&sScrollBar->touch);
                    sScrollBar->dragStartPos = sScrollBar->thumbPos;
                    sScrollBar->state        = 1;
                    return;
                case 2:
                    WifiSetupScrollBar_PressArrow(2);
                    return;
                case 3:
                    WifiSetupScrollBar_PressArrow(3);
                    return;
                case 4:
                    WifiSetupScrollBar_JumpToTouch();
                    return;
            }
            break;
        case 1:
            WifiSetupScrollBar_DragThumb();
            return;
        case 2:
            if (WifiSetupScrollBar_GetHeldArrow(2) != 2) {
                sScrollBar->event = 5;
                sScrollBar->state = 0;
                return;
            }
            if (WifiSetupScrollBar_GetTouchedPart() != 2) {
                return;
            }
            WifiSetupScrollBar_PressArrow(2);
            return;
        case 3:
            if (WifiSetupScrollBar_GetHeldArrow(3) != 3) {
                sScrollBar->event = 7;
                sScrollBar->state = 0;
                return;
            }
            if (WifiSetupScrollBar_GetTouchedPart() != 3) {
                return;
            }
            WifiSetupScrollBar_PressArrow(3);
            break;
    }
}
