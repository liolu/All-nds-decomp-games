#include "m2c.h"

s32 Texture_CalcByteSize(void *self, u32 format, s32 width, s32 height) {
    s32 rowBits1;
    s32 rowBits2;
    s32 rowBits3;
    s32 rowBits4;
    s32 rowBits5;
    s32 rowBits6;

    switch (format) {
        case 0:
            return 0;
        case 1:
            rowBits1 = width * 2;
            return height * ((s32) (rowBits1 + ((u32) (rowBits1 >> 2) >> 0x1D)) >> 3);
        case 2:
            rowBits2 = width * 4;
            return height * ((s32) (rowBits2 + ((u32) (rowBits2 >> 2) >> 0x1D)) >> 3);
        case 3:
            rowBits3 = width * 8;
            return height * ((s32) (rowBits3 + ((u32) (rowBits3 >> 2) >> 0x1D)) >> 3);
        case 4:
            rowBits4 = width * 8;
            return height * ((s32) (rowBits4 + ((u32) (rowBits4 >> 2) >> 0x1D)) >> 3);
        case 5:
            rowBits5 = width * 8;
            return height * ((s32) (rowBits5 + ((u32) (rowBits5 >> 2) >> 0x1D)) >> 3);
        case 6:
            rowBits6 = width * 0x10;
            return height * ((s32) (rowBits6 + ((u32) (rowBits6 >> 2) >> 0x1D)) >> 3);
        default:
            return 0;
    }
}
