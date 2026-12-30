/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct MapObjectDef {
    u32 kind : 4;
    u32 pictureNo : 8;
    u32 anim : 10;
    u32 alpha : 5;
    u32 dir : 3;
    u32 rest : 2;
    s16 x;
    s16 y;
    s16 z;
} MapObjectDef;

void *OS_AllocFromHeap(u32, s32, s32);
void MIi_CpuClear16(s16, void *, s32);
s32 GetRnd(void);
void *getNewPattern(u16, s32);
void *getNewPatternPalette(u32, u32);
int GetHighPlace(int, int);
void getAnimation(u32 *, int, int, s32 *);
s32 SearchTexPalMap(s32);
void SetTexPaletteData(u32, s32, u32, s32);

Unit *AddMap_Objects(MapObjectDef *def, int cellX, int cellZ) {
    Unit *unit;
    s32 animData[3];

    unit = OS_AllocFromHeap(0, -1, 0x110);
    MIi_CpuClear16(0, unit, 0x110);
    unit->active         = 1;
    unit->scale          = 0x1000;
    gBattle->terrainGrid = gBattle->baseTerrainGrid;
    unit->considerType   = cellX;
    unit->considerX      = cellZ;
    unit->visible        = 1;
    unit->alpha          = def->alpha;
    unit->fadeAlpha      = 0x1f;
    unit->unitNo         = 0;
    unit->shadowType     = 0;
    unit->selectMode     = 0;
    unit->dir            = def->dir;
    unit->animPattern    = 0;
    unit->animFrame      = 0;
    unit->bits_2C &= ~1;
    unit->routeLength   = 0;
    unit->moveSpeed     = (GetRnd() & 0x3f) + 0x8c;
    unit->collisionType = 0;
    unit->isShip        = 0;
    unit->unk_4_9       = 1;
    unit->unk_C_24      = 1;
    unit->pictureNo     = def->pictureNo;
    if (def->kind == 0) {
        unit->patternNo = gUnitPictureTable[unit->pictureNo].ship;
        unit->paletteNo = gUnitPictureTable[unit->pictureNo].ana;
    } else {
        unit->patternNo = unit->pictureNo;
        unit->paletteNo = unit->pictureNo;
    }
    unit->pattern        = getNewPattern(unit->patternNo, def->kind);
    unit->patternPalette = getNewPatternPalette(unit->paletteNo, def->kind);
    unit->nextTex        = -1;
    unit->tex            = -1;
    unit->posX           = (def->x - 200) * 0x4000 / 10;
    unit->destPosX       = unit->posX;
    unit->posZ           = (def->z - 200) * 0x4000 / 10;
    unit->destPosZ       = unit->posZ;
    if (def->y == 0x7fff) {
        unit->posY = GetHighPlace(def->x / 10, def->z / 10) * (0x28 << *(s32 *) gBattle->terrainModel);
    } else {
        unit->posY = (def->y * 0x4000) / 10;
    }
    unit->gfxBufferSize = *unit->pattern->animData;
    unit->gfxBuffer     = OS_AllocFromHeap(0, -1, unit->gfxBufferSize + 0xc);
    unit->animPattern   = def->anim;
    unit->animFrame     = 0;
    unit->unk_8_27      = 1;
    getAnimation(unit->pattern->animData, unit->animPattern, unit->animFrame, animData);
    unit->unk_F8         = animData[1];
    unit->animTimer      = animData[0];
    unit->unk_FC         = animData[2];
    unit->unk_0_7        = 1;
    unit->animOnce       = 0;
    unit->animEnded      = 0;
    unit->ownPaletteAddr = SearchTexPalMap(((u32 *) unit->patternPalette)[2] >> 5);
    unit->paletteAddr    = unit->ownPaletteAddr;
    SetTexPaletteData(((u32 *) unit->patternPalette)[1], unit->paletteAddr, ((u32 *) unit->patternPalette)[2], 0);
    unit->next          = (Unit *) gBattle->mapObjects;
    gBattle->mapObjects = (KageObj *) unit;
    return unit;
}
