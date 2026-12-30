#include "m2c.h"

s32 WorldMap_DrawCaptionSprites(s32);
s32 WorldMap_DrawMinimapMarkers();
s32 WorldMap_CopySubOam(s32, s32);
s32 WorldMap_ClearOamBuffer();

void WorldMap_UpdateSubScreen(void) {
    WorldMap_ClearOamBuffer();
    WorldMap_DrawCaptionSprites(1);
    WorldMap_DrawMinimapMarkers();
    WorldMap_CopySubOam(0, 0x400);
}
