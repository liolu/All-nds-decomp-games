#include "m2c.h"
#include "ov111_state.h"

s32 WorldMap_DrawScene3D();
s32 WorldMap_IsButtonSelected(s32);
s32 WorldMap_DrawCaptionSprites(s32);
s32 WorldMap_CopyMainOam(s32, s32);
s32 WorldMap_ClearOamBuffer();
s32 WorldMap_DrawSprite(s32, s32, s32, s32);
s32 WorldMap_DrawSpriteWithMode(s32, s32, s32, s32, s32);
extern s32 sWorldMapInputState;
extern s32 sWorldMapMenuFade;
extern s32 sWorldMapMessageWindows[];
extern WorldMapWork sWorldMapWork;

void WorldMap_UpdateMainScreen(void) {
    s32 spriteMode;

    WorldMap_DrawScene3D();
    sWorldMapWork.unk_0       = 0x200;
    sWorldMapWork.objTileMain = 1;
    WorldMap_ClearOamBuffer();
    if ((GET_BITS(sWorldMapMessageWindows[2], 3, 1) != 0) && (GET_BITS(sWorldMapMessageWindows[2], 6, 1) == 0)) {
        WorldMap_DrawSprite(0xE8, (GET_BITS(sWorldMapMessageWindows[2], 14, 1) * 0x48) + 0x38, 0x81, 0);
    }
    if ((sWorldMapWork.buttonsVisible != 0) && (GET_BITS(sWorldMapInputState, 0, 1) == 0)) {
        if (GET_BITS(sWorldMapMenuFade, 0, 1) != 0) {
            spriteMode = 1;
        } else {
            spriteMode = 0;
        }
        WorldMap_DrawSpriteWithMode(0x70, 0xA8, WorldMap_IsButtonSelected(0) + 0x1B, 0, spriteMode);
        WorldMap_DrawSpriteWithMode(0x98, 0xA8, WorldMap_IsButtonSelected(1) + 0x15, 0, spriteMode);
        WorldMap_DrawSpriteWithMode(0xC0, 0xA8, WorldMap_IsButtonSelected(2) + 0x17, 0, spriteMode);
        WorldMap_DrawSpriteWithMode(0xE8, 0xA8, WorldMap_IsButtonSelected(3) + 0x19, 0, spriteMode);
    }
    WorldMap_DrawCaptionSprites(0);
    WorldMap_CopyMainOam(0, 0x400);
}
