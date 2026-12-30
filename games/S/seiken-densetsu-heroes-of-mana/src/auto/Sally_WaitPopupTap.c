#include "m2c.h"

extern s32 sSallyRandom;
void Sally_RunFrame(void);
void TP_RequestSamplingAsync(void);
s32 TP_WaitCalibratedResult(u16 *);
void Sound_PlaySe(s32);

void Sally_WaitPopupTap(s32 autoClose) {
    u16 touch[4];
    s32 timeout;

    timeout = 0x12C;
    while (1) {
        Sally_RunFrame();
        if (sSallyRandom != 0) {
            return;
        }
        do {
            TP_RequestSamplingAsync();
        } while (TP_WaitCalibratedResult(touch) != 0);
        if (touch[2] != 1) {
            break;
        }
        if (autoClose != 0) {
            if (timeout-- < 0) {
                return;
            }
        }
    }
    while (1) {
        Sally_RunFrame();
        if (sSallyRandom != 0) {
            return;
        }
        do {
            TP_RequestSamplingAsync();
        } while (TP_WaitCalibratedResult(touch) != 0);
        if (touch[2] == 1 && touch[3] == 0) {
            Sound_PlaySe(0x66);
            return;
        }
        if (autoClose != 0) {
            if (timeout-- < 0) {
                return;
            }
        }
    }
}
