#include "m2c.h"

M2C_UNK SinFCurveData_GetStaticClassSlot();                      /* extern */

void SinFCurveData_TouchStatic(void) {
    SinFCurveData_GetStaticClassSlot();
}
