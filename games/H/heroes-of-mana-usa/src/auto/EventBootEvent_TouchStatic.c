#include "m2c.h"

s32 EventBootEvent_GetStaticClassSlot();

void EventBootEvent_TouchStatic(void) {
    EventBootEvent_GetStaticClassSlot();
}
