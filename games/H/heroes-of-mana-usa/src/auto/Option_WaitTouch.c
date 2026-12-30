#include "m2c.h"
typedef struct {
    u16 x, y, touch, valid;
} T;
void Option_RunFrame(void);
void TP_RequestSamplingAsync(void);
s32 TP_WaitCalibratedResult(T *);
void Option_WaitTouch(void) {
    T t;
    do {
        Option_RunFrame();
        do {
            TP_RequestSamplingAsync();
        } while (TP_WaitCalibratedResult(&t) != 0);
    } while (t.touch != 1 || t.valid != 0);
}
