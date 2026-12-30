#include "m2c.h"

extern M2C_UNK gWaitEventDataClass;

s32 *WaitEventData_GetStaticClassSlot(void) {
    return &gWaitEventDataClass;
}
