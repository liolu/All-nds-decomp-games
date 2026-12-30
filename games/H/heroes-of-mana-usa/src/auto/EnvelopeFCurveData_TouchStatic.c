#include "m2c.h"

M2C_UNK EnvelopeFCurveData_GetStaticClassSlot();                      /* extern */

void EnvelopeFCurveData_TouchStatic(void) {
    EnvelopeFCurveData_GetStaticClassSlot();
}
