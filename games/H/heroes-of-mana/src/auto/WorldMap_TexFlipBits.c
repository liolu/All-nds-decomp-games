#include "m2c.h"

s32 WorldMap_TexFlipBits(s32 modeS, s32 modeT) {
    s32 bits;

    if (modeS == 2) {
        if (modeT == 2) {
            bits = 3;
        } else {
            bits = 1;
        }
        return bits;
    }
    if (modeT == 2) {
        return 2;
    }
    return 0;
}
