#include "m2c.h"

void TextureMemory_SetDeferred(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 4) = arg1;
}
