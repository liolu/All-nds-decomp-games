#include "m2c.h"

M2C_UNK UnitShadowData_GetStaticClassSlot();                      /* extern */

void UnitShadowData_TouchStatic(void) {
    UnitShadowData_GetStaticClassSlot();
}
