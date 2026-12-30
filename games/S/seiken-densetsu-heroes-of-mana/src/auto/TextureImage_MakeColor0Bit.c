#include "m2c.h"

void *TextureImage_MakeColor0Bit(void *arg0, s32 arg1) {
    if (arg1 == 1) {
        return NULL;
    }
    return (void *) 1;
}
