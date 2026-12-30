/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct ScreenPaletteMap {
    u8 pad[0x602];
    volatile u16 objPaletteUsed;
} ScreenPaletteMap;
extern u8 *gDisplay;

s32 SearchCanUseObjPalNo(u16 count, s32 screen) {
    u16 start;
    u16 found;
    u16 i;
    ScreenPaletteMap *map;
    map = (ScreenPaletteMap *) (gDisplay + screen * 0x4B0);
    for (i = 0;; i++) {
        if (i >= 16) {
            for (;;) {
            }
        }
        if (!((1 << i) & map->objPaletteUsed)) {
            found = 0;
            start = i;
            while (count > found) {
                if (i >= 16) {
                    for (;;) {
                    }
                }
                if ((1 << i) & map->objPaletteUsed) {
                    break;
                }
                i++;
                found++;
            }
            if (found == count) {
                return start;
            }
        }
    }
}
