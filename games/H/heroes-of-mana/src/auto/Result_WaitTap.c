#include "m2c.h"
void TP_RequestSamplingAsync(void);
s32 TP_WaitCalibratedResult(void *);
void Sound_PlaySe(s32);
void Result_UpdateFrame(void);
void Result_WaitTap(void) {
    u16 sp[4];
    do {
        Result_UpdateFrame();
        do {
            TP_RequestSamplingAsync();
        } while (TP_WaitCalibratedResult(sp) != 0);
    } while (sp[2] == 1);
    do {
        Result_UpdateFrame();
        do {
            TP_RequestSamplingAsync();
        } while (TP_WaitCalibratedResult(sp) != 0);
    } while (!(sp[2] == 1 && sp[3] == 0));
    Sound_PlaySe(0x66);
}
