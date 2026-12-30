#include "m2c.h"
typedef struct {
    u16 x;
    u16 y;
    u16 touch;
    u16 validity;
} TouchSample;
extern void FreeBattle_UpdateFrame(void);
extern void TP_RequestSamplingAsync(void);
extern s32 TP_WaitCalibratedResult(TouchSample *);
extern void Sound_PlaySe(s32);
void FreeBattle_WaitTapToClose(s32 useTimeout) {
    TouchSample sample;
    s32 timeout = 300;
    while (1) {
        FreeBattle_UpdateFrame();
        do {
            TP_RequestSamplingAsync();
        } while (TP_WaitCalibratedResult(&sample) != 0);
        if (sample.touch != 1) {
            break;
        }
        if (useTimeout == 0) {
            continue;
        }
        if (timeout-- >= 0) {
            continue;
        }
        return;
    }
    while (1) {
        FreeBattle_UpdateFrame();
        do {
            TP_RequestSamplingAsync();
        } while (TP_WaitCalibratedResult(&sample) != 0);
        if (sample.touch == 1 && sample.validity == 0) {
            Sound_PlaySe(0x66);
            return;
        }
        if (useTimeout == 0) {
            continue;
        }
        if (timeout-- >= 0) {
            continue;
        }
        return;
    }
}
