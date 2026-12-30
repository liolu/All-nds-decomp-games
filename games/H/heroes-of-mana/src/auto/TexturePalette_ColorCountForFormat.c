#include "m2c.h"

s32 TexturePalette_ColorCountForFormat(void *self, u32 format) {
    switch (format) {
        case 0:
            return 0;
        case 1:
            return 4;
        case 2:
            return 0x10;
        case 3:
            return 0x100;
        case 4:
            return 0x20;
        case 5:
            return 8;
        case 6:
            return 0;
        default:
            return 0;
    }
}