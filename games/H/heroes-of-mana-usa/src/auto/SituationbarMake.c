/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

void SituationbarMake(u8 *percent, u8 *shown, u8 *gfx) {
    u32 mask    = 0;
    u32 pixels  = 0;
    s32 pixelNo = 0;
    u32 *tile   = (u32 *) (gfx + 0x4c);
    s32 fill;
    s32 remaining = 0xa0;
    u32 keep;

    if (*percent != *shown) {
        *shown = *percent;
        fill   = *percent * 0xa0 / 100;
        do {
            if (pixelNo == 8) {
                keep    = mask ^ 0xFFFFFFFF;
                tile[0] = pixels | (tile[0] & keep);
                mask    = 0;
                tile[1] = pixels | (tile[1] & keep);
                pixels  = 0;
                pixelNo = 0;
                tile += 8;
            }
            if (fill != 0) {
                mask |= 0xF << (pixelNo * 4);
                pixels |= 4 << (pixelNo * 4);
                fill--;
            } else {
                mask |= 0xF << (pixelNo * 4);
                pixels |= 3 << (pixelNo * 4);
            }
            remaining--;
            pixelNo++;
        } while (remaining > 0);
        keep    = mask ^ 0xFFFFFFFF;
        tile[0] = pixels | (tile[0] & keep);
        tile[1] = pixels | (tile[1] & keep);
    }
}
