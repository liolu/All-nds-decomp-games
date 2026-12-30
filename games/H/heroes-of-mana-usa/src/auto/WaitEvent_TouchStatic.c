#include "m2c.h"

M2C_UNK WaitEvent_GetStaticClassSlot();                      /* extern */

void WaitEvent_TouchStatic(void) {
    WaitEvent_GetStaticClassSlot();
}
