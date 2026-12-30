#include "m2c.h"

s32 WaitEventData_GetDuration(s32);                       /* extern */

s32 WaitEvent_IsFinished(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x18) >= WaitEventData_GetDuration(M2C_FIELD(arg0, s32 *, 0x14))) {
        return 1;
    }
    return 0;
}
