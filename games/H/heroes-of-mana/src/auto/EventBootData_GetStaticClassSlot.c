#include "m2c.h"

extern M2C_UNK gEventBootDataClass;

s32 *EventBootData_GetStaticClassSlot(void) {
    return &gEventBootDataClass;
}
