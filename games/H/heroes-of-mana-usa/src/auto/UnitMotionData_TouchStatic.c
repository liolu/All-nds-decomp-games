#include "m2c.h"

M2C_UNK UnitMotionData_GetStaticClassSlot();                      /* extern */

void UnitMotionData_TouchStatic(void) {
    UnitMotionData_GetStaticClassSlot();
}
