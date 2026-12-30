#include "m2c.h"

s32 WorldMap_ResetPaletteFade(s32);
extern s32 sWorldMapPalettes;
extern s32 sWorldMapBrightnessFade[];

void WorldMap_ResetAllFades(void) {
    s32 i;
    s32 offset;

    WorldMap_ResetPaletteFade(sWorldMapPalettes);
    WorldMap_ResetPaletteFade(sWorldMapPalettes + 0x410);
    WorldMap_ResetPaletteFade(sWorldMapPalettes + 0x820);
    WorldMap_ResetPaletteFade(sWorldMapPalettes + 0xC30);
    i      = 0;
    offset = 0;
    do {
        WorldMap_ResetPaletteFade(sWorldMapPalettes + 0x1040 + offset);
        i += 1;
        offset += 0x410;
    } while (i < 5);
    sWorldMapBrightnessFade[0] &= ~1;
    sWorldMapBrightnessFade[3] &= ~1;
}
