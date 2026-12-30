#include "m2c.h"
#include "ov115_state.h"

typedef struct TPData {
    u16 x;
    u16 y;
    u16 touch;
    u16 validity;
} TPData;
extern OptionWork sOptionWork;
void Option_RunFrame(void);
void TP_RequestSamplingAsync(void);
s32 TP_WaitCalibratedResult(TPData *);
s32 Option_HitTestButtons(u16, u16, s32, s32, s32, s32);
void Sound_PlaySe(s32);
s32 Option_WaitButtonRelease(s32);

s32 Option_AskYesNo(void) {
    TPData tp;
    s32 repeatCount;
    s32 holdWait;
    s32 button;
    holdWait    = 0;
    repeatCount = 0x10;
    while (1) {
        Option_RunFrame();
        do {
            TP_RequestSamplingAsync();
        } while (TP_WaitCalibratedResult(&tp) != 0);
        if (tp.touch == 1) {
            if (tp.validity == 0) {
                if (holdWait == 0) {
                    if (repeatCount > 0) {
                        holdWait = 1;
                        repeatCount--;
                    } else {
                        holdWait = 0;
                    }
                    button = Option_HitTestButtons(tp.x, tp.y, 0, 0x34, sOptionWork.popupOpen, sOptionWork.mode);
                    switch (button) {
                        case 0x29:
                            Sound_PlaySe(0x66);
                            sOptionWork.confirmChoice = 1;
                            if (Option_WaitButtonRelease(button) == 0) {
                                sOptionWork.confirmChoice = 0;
                                break;
                            }
                            return 1;
                        case 0x2a:
                            Sound_PlaySe(0x66);
                            sOptionWork.confirmChoice = 2;
                            if (Option_WaitButtonRelease(button) == 0) {
                                sOptionWork.confirmChoice = 0;
                                break;
                            }
                            return 0;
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
            repeatCount = 0x10;
            holdWait    = 0;
        }
    }
}
