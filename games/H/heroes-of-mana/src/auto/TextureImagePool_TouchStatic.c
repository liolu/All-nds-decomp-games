#include "m2c.h"

M2C_UNK TextureImagePool_GetStaticClassSlot();                      /* extern */

void TextureImagePool_TouchStatic(void) {
    TextureImagePool_GetStaticClassSlot();
}
