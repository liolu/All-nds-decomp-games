#include "m2c.h"

s32 EventBootEvent_IsFinished(void *self) {
    if ((s32) M2C_FIELD(self, s32 *, 0x1C) >= M2C_FIELD(self, s32 *, 0x18)) {
        return 1;
    }
    return 0;
}
