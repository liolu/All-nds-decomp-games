#include "m2c.h"

extern M2C_UNK gEventBootEventClass;

s32 *EventBootEvent_GetStaticClassSlot(void) {
    return &gEventBootEventClass;
}
