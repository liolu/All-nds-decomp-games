#include "m2c.h"

M2C_UNK SoundEventData_GetStaticClassSlot();                      /* extern */

void SoundEventData_TouchStatic(void) {
    SoundEventData_GetStaticClassSlot();
}
