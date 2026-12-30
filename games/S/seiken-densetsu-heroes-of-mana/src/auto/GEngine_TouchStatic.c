#include "m2c.h"

s32 GEngine_GetStaticClassSlot();

void GEngine_TouchStatic(void) {
    GEngine_GetStaticClassSlot();
}
