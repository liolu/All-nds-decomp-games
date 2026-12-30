#include "m2c.h"

s32 TextureImage_MakeFlipBits(void *self, s32 flipS, s32 flipT) {
    s32 bits;

    if (flipS == 1) {
        if (flipT == 1) {
            bits = 3;
        } else {
            bits = 1;
        }
        return bits;
    }
    if (flipT == 1) {
        return 2;
    }
    return 0;
}
