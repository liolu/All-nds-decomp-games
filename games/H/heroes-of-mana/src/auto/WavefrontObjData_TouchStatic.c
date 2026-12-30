#include "m2c.h"

M2C_UNK WavefrontObjData_GetStaticClassSlot();                      /* extern */

void WavefrontObjData_TouchStatic(void) {
    WavefrontObjData_GetStaticClassSlot();
}
