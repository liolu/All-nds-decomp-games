#include "m2c.h"

M2C_UNK UnitColorData_GetStaticClassSlot();                      /* extern */

void UnitColorData_TouchStatic(void) {
    UnitColorData_GetStaticClassSlot();
}
