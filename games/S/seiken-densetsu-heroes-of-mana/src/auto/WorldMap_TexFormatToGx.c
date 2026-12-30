#include "m2c.h"

s32 WorldMap_TexFormatToGx(s32 format) {
    if (format == 0) {
        return 2;
    }
    if (format == 1) {
        return 3;
    }
    if (format == 2) {
        return 4;
    }
    if (format == 3) {
        return 5;
    }
    if (format == 5) {
        return 6;
    }
    if (format == 4) {
        return 1;
    }
    if (format == 6) {
        return 7;
    }
    return 0;
}
