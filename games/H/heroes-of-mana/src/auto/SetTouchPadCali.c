/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 TP_GetUserInfo(M2C_UNK *);                       /* extern */
M2C_UNK TP_SetCalibrateParam(M2C_UNK *);                   /* extern */
M2C_UNK GetKeyAndTouch();                      /* extern */
M2C_UNK TouchWorkClear();                      /* extern */
extern M2C_UNK data_ov000_02050784;

void SetTouchPadCali(void) {
    u8 sp0[8];

    if (TP_GetUserInfo((void *) sp0) != 0) {
        TP_SetCalibrateParam((void *) sp0);
    }
    GetKeyAndTouch();
    TouchWorkClear();
}
