#include "m2c.h"

s32 MIi_CpuCopy16(s32, s32, s32);
s32 G2_GetBG2ScrPtr();

void Wireless_CopyBg2MapRect(s32 srcX, s32 srcY, s32 width, s32 height, s32 dstX, s32 dstY) {
    s32 map;
    s32 row;
    s32 src;
    s32 dst;

    map = G2_GetBG2ScrPtr();
    src = map + (srcX * 2);
    src += srcY << 6;
    dst = map + (dstX * 2);
    dst += dstY << 6;
    row = 0;
    if (height <= 0) {
        return;
    }
    do {
        MIi_CpuCopy16(src, dst, width * 2);
        row += 1;
        src += 0x40;
        dst += 0x40;
    } while (row < height);
}
