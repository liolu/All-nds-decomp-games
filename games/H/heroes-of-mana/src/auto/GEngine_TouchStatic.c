#include "m2c.h"

M2C_UNK GEngine_GetStaticClassSlot();                      /* extern */

void GEngine_TouchStatic(void) {
    GEngine_GetStaticClassSlot();
}
