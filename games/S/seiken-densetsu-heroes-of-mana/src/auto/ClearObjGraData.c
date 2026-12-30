/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 OS_FreeToHeap(s32, s32, void *);
s32 DeleteTexPalMap(s32, u32);
s32 ReleaseTexBefore(s32);
s32 CancelTransTex2Vram(void *);
s32 DeleteObjPatOne(u16, u32);
s32 DeleteObjPalOne(u16, u32);
s32 ModelWorkReleaseOne(u32);

void ClearObjGraData(Unit *unit) {
    s32 *model;
    s32 *model2;
    s32 *model3;
    s32 value;
    PatternData *palette;
    PatternData *pattern2;
    PatternData *palette2;
    void *pattern22;

    palette = (void *) unit->patternPalette;
    if (palette != NULL) {
        DeleteTexPalMap(unit->ownPaletteAddr, (u32) palette->size >> 5);
    }
    if (((u32) (unit->bits_8 * 4) >> 0x1F) == 0) {
        pattern2 = (void *) unit->pattern;
        if (pattern2 != NULL) {
            DeleteObjPatOne(pattern2->patternNo, pattern2->archiveType);
        }
        palette2 = (void *) unit->patternPalette;
        if (palette2 != NULL) {
            DeleteObjPalOne(unit->paletteNo, palette2->archiveType);
        }
        pattern22 = (void *) unit->pattern;
        if ((pattern22 != NULL) && (M2C_FIELD(pattern22, s32 *, 4) != 0) && (((void *) unit->gfxBuffer) != NULL)) {
            OS_FreeToHeap(0, -1, ((void *) unit->gfxBuffer));
            unit->gfxBuffer = NULL;
        }
    } else {
        model = (void *) unit->gfxBuffer;
        if (model != NULL) {
            ModelWorkReleaseOne(GET_BITS(*model, 14, 8));
            unit->gfxBuffer = NULL;
        }
        model2 = (void *) unit->chainModel;
        if (model2 != NULL) {
            ModelWorkReleaseOne(GET_BITS(*model2, 14, 8));
            unit->chainModel = NULL;
        }
        model3 = (void *) unit->anchorModel;
        if (model3 != NULL) {
            ModelWorkReleaseOne(GET_BITS(*model3, 14, 8));
            unit->anchorModel = NULL;
        }
    }
    CancelTransTex2Vram(unit);
    if (unit->statusIconNo != 0) {
        unit->statusIconNo = 0U;
    }
    value = unit->route;
    if (value != 0) {
        if (value != 0) {
            OS_FreeToHeap(0, -1, value);
            unit->route = 0;
        }
        unit->routeLength_s16 = 0;
    }
    if (((void *) unit->pattern) != NULL) {
        ReleaseTexBefore(unit->tex);
        ReleaseTexBefore(unit->nextTex);
    }
    unit->patternPalette = NULL;
    unit->pattern        = NULL;
    unit->tex            = -1;
    unit->nextTex        = -1;
    CancelTransTex2Vram(unit);
    unit->unk_10C = 0;
}
