#include "m2c.h"

M2C_UNK TextureMemory_GetStaticClassSlot();                      /* extern */

void TextureMemory_TouchStatic(void) {
    TextureMemory_GetStaticClassSlot();
}
