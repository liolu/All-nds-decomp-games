#include "m2c.h"

M2C_UNK EventBootEvent_GetStaticClassSlot();                      /* extern */

void EventBootEvent_TouchStatic(void) {
    EventBootEvent_GetStaticClassSlot();
}
