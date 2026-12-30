#include "m2c.h"
#include "ov120_state.h"

typedef struct {
    u16 x;
    u16 y;
    u16 touch;
    u16 validity;
} TouchSample;

void TP_RequestSamplingAsync(void);
s32 TP_WaitCalibratedResult(TouchSample *);
void Sound_PlaySe(s32);
s32 FreeBattle_HitTestButtons(u16, u16, s32, s32, s32, s32);
void FreeBattle_UpdateFrame(void);
s32 FreeBattle_WaitTouchRelease(s32);

s32 FreeBattle_WaitYesNo(void) {
    TouchSample sample;
    s32 buttonId;
    s32 holdFrames;
    s32 held;

    held       = 0;
    holdFrames = 0x10;
    for (;;) {
        FreeBattle_UpdateFrame();
        do {
            TP_RequestSamplingAsync();
        } while (TP_WaitCalibratedResult(&sample) != 0);
        if (sample.touch == 1) {
            if (sample.validity == 0) {
                if (held == 0) {
                    if (holdFrames > 0) {
                        held = 1;
                        holdFrames -= 1;
                    } else {
                        held = 0;
                    }
                    buttonId = FreeBattle_HitTestButtons(sample.x, sample.y, 0, 0x23, sFreeBattleWork.popupOpen,
                                                         (u16) sFreeBattleWork.modeWord);
                    switch (buttonId) {
                        case 30:
                        case 22:
                            Sound_PlaySe(0x66);
                            sFreeBattleWork.confirmChoice = 1;
                            if (FreeBattle_WaitTouchRelease(buttonId) == 0) {
                                sFreeBattleWork.confirmChoice = 0;
                                break;
                            }
                            return 1;
                        case 31:
                        case 23:
                            Sound_PlaySe(0x66);
                            sFreeBattleWork.confirmChoice = 2;
                            if (FreeBattle_WaitTouchRelease(buttonId) == 0) {
                                sFreeBattleWork.confirmChoice = 0;
                                break;
                            }
                            return 0;
                    }
                } else {
                    if (holdFrames > 0) {
                        held = 1;
                        holdFrames -= 1;
                    } else {
                        held = 0;
                    }
                }
            }
        } else {
            holdFrames = 0x10;
            held       = 0;
        }
    }
}
