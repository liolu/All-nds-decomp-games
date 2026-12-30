#include "m2c.h"

s32 EventBootEvent_IsFinished(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x1C) >= (s32) M2C_FIELD(arg0, s32 *, 0x18)) {
        return 1;
    }
    return 0;
}
