#include "m2c.h"

void OS_CreateAlarm(void *alarm) {
    M2C_FIELD(alarm, s32 *, 0) = 0;
    M2C_FIELD(alarm, s32 *, 8) = 0;
}
