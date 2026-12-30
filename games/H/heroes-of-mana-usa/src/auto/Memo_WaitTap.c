#include "m2c.h"
typedef struct {
    u16 a;
    u16 b;
    u16 touch;
    u16 valid;
} TP;
void Memo_UpdateFrame(void);
void TP_RequestSamplingAsync(void);
s32 TP_WaitCalibratedResult(TP *);
void Sound_PlaySe(s32);
void Memo_WaitTap(s32 wait) {
    TP t;
    s32 cnt = 0x12c;
    for (;;) {
        Memo_UpdateFrame();
        do {
            TP_RequestSamplingAsync();
        } while (TP_WaitCalibratedResult(&t) != 0);
        if (t.touch != 1) {
            break;
        }
        if (wait != 0) {
            if (cnt-- < 0) {
                return;
            }
        }
    }
    for (;;) {
        Memo_UpdateFrame();
        do {
            TP_RequestSamplingAsync();
        } while (TP_WaitCalibratedResult(&t) != 0);
        if (t.touch == 1 && t.valid == 0) {
            Sound_PlaySe(0x66);
            return;
        }
        if (wait != 0) {
            if (cnt-- < 0) {
                return;
            }
        }
    }
}
