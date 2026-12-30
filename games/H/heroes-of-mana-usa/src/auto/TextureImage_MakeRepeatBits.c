#include "m2c.h"

s32 TextureImage_MakeRepeatBits(void *self, s32 repeatS, s32 repeatT) {
    s32 bits;

    if (repeatS == 1) {
        if (repeatT == 1) {
            bits = 3;
        } else {
            bits = 1;
        }
        return bits;
    }
    if (repeatT == 1) {
        return 2;
    }
    return 0;
}
