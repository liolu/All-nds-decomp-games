/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 TP_GetUserInfo(s32 *);
s32 TP_SetCalibrateParam(s32 *);
s32 GetKeyAndTouch();
s32 TouchWorkClear();

void SetTouchPadCali(void) {
    u8 calibration[8];

    if (TP_GetUserInfo((void *) calibration) != 0) {
        TP_SetCalibrateParam((void *) calibration);
    }
    GetKeyAndTouch();
    TouchWorkClear();
}
