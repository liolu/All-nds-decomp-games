/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 MIi_CpuCopy16(s32, s32, s32);
extern s32 sScreenMap;

void WifiSetupScreenMap_CopyRect(s32 srcTiles, s32 dstTile, s32 width, s32 height) {
    s32 dst;
    s32 row;
    s32 src;

    src = srcTiles;
    dst = sScreenMap + 4 + (dstTile * 2);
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
