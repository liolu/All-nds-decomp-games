#include "m2c.h"
typedef struct TPData {
    u16 x;
    u16 y;
    u16 touch;
    u16 validity;
} TPData;
void Memo_UpdateFrame(void);
void TP_RequestSamplingAsync(void);
s32 TP_WaitCalibratedResult(TPData *);
void Sound_PlaySe(s32);
void Memo_WaitTap(s32 useTimeout) {
    TPData tp;
    s32 framesLeft = 0x12c;
    for (;;) {
        Memo_UpdateFrame();
        do {
            TP_RequestSamplingAsync();
        } while (TP_WaitCalibratedResult(&tp) != 0);
        if (tp.touch != 1) {
            break;
        }
        if (useTimeout != 0) {
            if (framesLeft-- < 0) {
                return;
            }
        }
    }
    for (;;) {
        Memo_UpdateFrame();
        do {
            TP_RequestSamplingAsync();
        } while (TP_WaitCalibratedResult(&tp) != 0);
        if (tp.touch == 1 && tp.validity == 0) {
            Sound_PlaySe(0x66);
            return;
        }
        if (useTimeout != 0) {
            if (framesLeft-- < 0) {
                return;
            }
        }
    }
}
