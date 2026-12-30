#include "m2c.h"

s32 EventBootData_GetStaticClassSlot();

void EventBootData_TouchStatic(void) {
    EventBootData_GetStaticClassSlot();
}
