#include "m2c.h"

M2C_UNK EventBootData_GetStaticClassSlot();                      /* extern */

void EventBootData_TouchStatic(void) {
    EventBootData_GetStaticClassSlot();
}
