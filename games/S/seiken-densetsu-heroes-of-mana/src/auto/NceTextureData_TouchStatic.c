#include "m2c.h"

M2C_UNK NceTextureData_GetStaticClassSlot();                      /* extern */

void NceTextureData_TouchStatic(void) {
    NceTextureData_GetStaticClassSlot();
}
