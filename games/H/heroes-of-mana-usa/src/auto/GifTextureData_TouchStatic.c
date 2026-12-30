#include "m2c.h"

M2C_UNK GifTextureData_GetStaticClassSlot();                      /* extern */

void GifTextureData_TouchStatic(void) {
    GifTextureData_GetStaticClassSlot();
}
