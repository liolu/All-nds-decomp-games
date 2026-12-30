#include "m2c.h"

M2C_UNK SoundEvent_GetStaticClassSlot();                      /* extern */

void SoundEvent_TouchStatic(void) {
    SoundEvent_GetStaticClassSlot();
}
