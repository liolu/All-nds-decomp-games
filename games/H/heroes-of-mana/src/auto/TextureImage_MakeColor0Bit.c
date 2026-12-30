#include "m2c.h"

void *TextureImage_MakeColor0Bit(void *self, s32 transparent) {
    if (transparent == 1) {
        return NULL;
    }
    return (void *) 1;
}
