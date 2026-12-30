#include "m2c.h"

s32 OS_IsThreadTerminated(void *thread) {
    if (M2C_FIELD(thread, s32 *, 0x64) == 2) {
        return 1;
    }
    return 0;
}
