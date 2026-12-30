#include "m2c.h"

s32 SoundEventData_GetStaticClassSlot();

void SoundEventData_TouchStatic(void) {
    SoundEventData_GetStaticClassSlot();
}
