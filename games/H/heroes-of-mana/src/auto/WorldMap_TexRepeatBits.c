#include "m2c.h"

s32 WorldMap_TexRepeatBits(s32 repeatS, s32 repeatT) {
    s32 bits;

    if (repeatS != 0) {
        if (repeatT != 0) {
            bits = 3;
        } else {
            bits = 1;
        }
        return bits;
    }
    if (repeatT != 0) {
        return 2;
    }
    return 0;
}
