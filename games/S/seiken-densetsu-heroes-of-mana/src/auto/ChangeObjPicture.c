/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void DeleteObjPatOne(u16, s32);
void DeleteTexPalMap(s32, s32);
void DeleteObjPalOne(u16, s32);
PatternData *getNewPattern(u16, s32);
PatternData *getNewPatternPalette(u16, s32);
void OS_FreeToHeap(s32, s32, void *);
void *OS_AllocFromHeap(s32, s32, s32);
void SetUnitsGraYofs(Unit *);
s32 SearchTexPalMap(s32);
void SetTexPaletteData(s32, s32, s32, s32);
void OnceDrawObj(Unit *);

void ChangeObjPicture(Unit *unit, s32 pictureNo) {
    s32 t;
    if (unit->pattern != 0) {
        DeleteObjPatOne(unit->pattern->patternNo, unit->pattern->archiveType);
    }
    if (unit->patternPalette != 0) {
        DeleteTexPalMap(unit->ownPaletteAddr, unit->patternPalette->size >> 5);
        DeleteObjPalOne(unit->paletteNo, unit->patternPalette->archiveType);
    }
    unit->pictureNo = pictureNo;
    if (unit->status != 0) {
        unit->status->pictureNo = pictureNo;
    }
    unit->patternNo = gUnitPictureTable[unit->pictureNo].ship;
    unit->paletteNo = gUnitPictureTable[unit->pictureNo].ana;
    unit->pattern   = getNewPattern(unit->patternNo, 0);
    if (gBattle->isMultiplayer != 0 && unit->isEnemy != 0) {
        unit->patternPalette = getNewPatternPalette(unit->paletteNo, 3);
    } else {
        unit->patternPalette = getNewPatternPalette(unit->paletteNo, 0);
    }
    unit->gfxBufferSize = *unit->pattern->animData;
    if (unit->gfxBuffer != 0) {
        OS_FreeToHeap(0, -1, unit->gfxBuffer);
        unit->gfxBuffer = 0;
    }
    unit->gfxBuffer = OS_AllocFromHeap(0, -1, unit->gfxBufferSize + 0xc);
    SetUnitsGraYofs(unit);
    unit->ownPaletteAddr = unit->paletteAddr = SearchTexPalMap(unit->patternPalette->size >> 5);
    SetTexPaletteData(unit->patternPalette->data, unit->ownPaletteAddr, unit->patternPalette->size, 0);
    unit->animPattern = 0xffff;
    OnceDrawObj(unit);
    unit->bits_0 |= 0x80;
}
