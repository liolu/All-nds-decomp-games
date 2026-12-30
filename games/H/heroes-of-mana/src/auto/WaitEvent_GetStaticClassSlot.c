#include "m2c.h"

extern M2C_UNK gWaitEventClass;

s32 *WaitEvent_GetStaticClassSlot(void) {
    return &gWaitEventClass;
}
