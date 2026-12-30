#include "m2c.h"
typedef struct TPData {
    u16 x;
    u16 y;
    u16 touch;
    u16 validity;
} TPData;
void Option_RunFrame(void);
void TP_RequestSamplingAsync(void);
s32 TP_WaitCalibratedResult(TPData *);
void Option_WaitTouch(void) {
    TPData tp;
    do {
        Option_RunFrame();
        do {
            TP_RequestSamplingAsync();
        } while (TP_WaitCalibratedResult(&tp) != 0);
    } while (tp.touch != 1 || tp.validity != 0);
}
