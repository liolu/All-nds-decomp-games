#include "m2c.h"

M2C_UNK TexturePltPool_GetStaticClassSlot();                      /* extern */

void TexturePltPool_TouchStatic(void) {
    TexturePltPool_GetStaticClassSlot();
}
