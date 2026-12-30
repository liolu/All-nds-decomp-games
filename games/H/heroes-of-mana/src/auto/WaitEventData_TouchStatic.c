#include "m2c.h"

M2C_UNK WaitEventData_GetStaticClassSlot();                      /* extern */

void WaitEventData_TouchStatic(void) {
    WaitEventData_GetStaticClassSlot();
}
