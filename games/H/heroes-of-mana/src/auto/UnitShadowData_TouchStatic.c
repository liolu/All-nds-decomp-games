#include "m2c.h"

s32 UnitShadowData_GetStaticClassSlot();

void UnitShadowData_TouchStatic(void) {
    UnitShadowData_GetStaticClassSlot();
}
