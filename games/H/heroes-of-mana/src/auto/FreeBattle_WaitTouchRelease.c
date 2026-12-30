#include "m2c.h"
#include "ov120_state.h"
typedef struct {
    u16 x;
    u16 y;
    u16 touch;
    u16 validity;
} TouchSample;
void FreeBattle_UpdateFrame(void);
void TP_RequestSamplingAsync(void);
int TP_WaitCalibratedResult(TouchSample *);
int FreeBattle_HitTestButtons(int, int, int, int, int, int);
int FreeBattle_WaitTouchRelease(int buttonId) {
    TouchSample sample;
    for (;;) {
        FreeBattle_UpdateFrame();
        do {
            TP_RequestSamplingAsync();
        } while (TP_WaitCalibratedResult(&sample) != 0);
        if (sample.touch != 1) {
            break;
        }
        if (sample.validity != 0) {
            continue;
        }
        {
            int hit = FreeBattle_HitTestButtons(sample.x, sample.y, 0, 35, sFreeBattleWork.popupOpen, sFreeBattleWork.mode);
            if (hit != buttonId) {
                return 0;
            }
        }
    }
    return 1;
}
