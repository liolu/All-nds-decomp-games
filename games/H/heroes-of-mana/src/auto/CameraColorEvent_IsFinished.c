#include "m2c.h"

s32 CameraColorEventData_GetRepeatCount(s32);                       /* extern */

s32 CameraColorEvent_IsFinished(void *arg0) {
    s32 temp_r4;

    temp_r4 = (*(s32(**)(void *))(*(u8 **) (*(void **) ((u8 *) arg0 + 0x1C)) + 0x14))((*(void **) ((u8 *) arg0 + 0x1C)));
    if ((temp_r4 >=
         (*(s32(**)(void *))(*(u8 **) (*(void **) ((u8 *) arg0 + 0x1C)) + 0x10))((*(void **) ((u8 *) arg0 + 0x1C)))) &&
        ((s32) M2C_FIELD(arg0, s32 *, 0x20) >= CameraColorEventData_GetRepeatCount(M2C_FIELD(arg0, s32 *, 0x14)))) {
        return 1;
    }
    return 0;
}
