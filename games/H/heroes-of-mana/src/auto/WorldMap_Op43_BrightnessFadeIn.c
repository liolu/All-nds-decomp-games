#include "m2c.h"

s32 WorldMap_ReadScriptOperand(s32);

extern u8 sWorldMapBrightnessFade[];
extern u8 sWorldMapScript[];

void WorldMap_Op43_BrightnessFadeIn(void) {
    u32 w;
    u8 *h;
    u16 t;

    w                                      = *(u32 *) sWorldMapBrightnessFade;
    w                                      = (w & ~1) | 1;
    *(u32 *) sWorldMapBrightnessFade       = w;
    *(u32 *) (sWorldMapBrightnessFade + 4) = 0;
    *(u32 *) sWorldMapBrightnessFade       = w & ~0x400;
    *(u32 *) (sWorldMapBrightnessFade + 8) = WorldMap_ReadScriptOperand(1);
    h                                      = *(u8 **) sWorldMapScript + 0x500;
    *(u16 *) (h + 0xC) += 3;
}
