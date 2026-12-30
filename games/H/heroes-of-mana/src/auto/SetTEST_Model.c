/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} VecFx32;

typedef struct {
    s16 x;
    s16 y;
    s16 z;
} Rot16;

typedef struct {
    u16 id;
    u16 pad2;
    s32 x;
    s32 y;
    s32 z;
    s16 sx;
    s16 sy;
    s16 sz;
    s16 rx;
    s16 ry;
    s16 rz;
} MapModelEntry;

typedef struct {
    u8 *objects;
    u32 objectCount : 16;
    u32 unk_4_16 : 16;
    MapModelEntry *models;
    u32 modelCount : 8;
    u32 light : 8;
    u32 unk_C : 16;
} MapDef;

typedef struct {
    MapModelEntry *models;
    u32 w4;
    u8 *next;
    u32 wc;
} MapMdl;

extern s32 gMapCount;
extern MapDef gMapTable[];
extern MapMdl gMapModelTable[];

void AddModel(u16 id, s32 flag, VecFx32 *scale, VecFx32 *pos, Rot16 *rot, s32 a, s32 b, s32 c);
void OS_FreeToHeap(s32 a, s32 b, void *p);
void *OS_AllocFromHeap(s32 a, s32 b, u32 size);
void MIi_CpuCopy16(const void *src, void *dst, u32 size);
s32 GetHighPlace(s32 x, s32 z);
void AddMap_Objects(void *obj, s32 a, s32 b);

void SetTEST_Model(void) {
    VecFx32 scale;
    VecFx32 pos;
    Rot16 rot;
    MapModelEntry *entry;
    u8 *object;
    u32 i;

    if (gBattle->mapNo_u16 >= gMapCount) {
        gBattle->mapNo_u16 = 0;
    }
    scale.x = 0x1000;
    scale.y = 0x1000;
    scale.z = 0x1000;
    pos.x   = 0;
    pos.y   = 0;
    pos.z   = 0;
    rot.x   = 0;
    rot.y   = 0;
    rot.z   = 0;
    AddModel(gBattle->mapNo_u16, 1, &scale, &pos, &rot, 0, 0, 0);
    if (gBattle->baseTerrainGrid != NULL) {
        OS_FreeToHeap(0, -1, gBattle->baseTerrainGrid);
        gBattle->baseTerrainGrid = NULL;
    }
    gBattle->baseTerrainGrid = OS_AllocFromHeap(0, -1, gBattle->terrainGridSize);
    MIi_CpuCopy16(((void *) gBattle->terrainGrid), gBattle->baseTerrainGrid, gBattle->terrainGridSize);
    entry = gMapModelTable[gBattle->mapNo_u16].models;
    for (i = 0; i < gMapTable[gBattle->mapNo_u16].modelCount; i++) {
        scale.x = entry->sx * 0x199 / 256;
        scale.y = entry->sy * 0x199 / 256;
        scale.z = entry->sz * 0x199 / 256;
        pos.x   = ((entry->x - 20000) << 12) / 1000;
        pos.z   = ((entry->z - 20000) << 12) / 1000;
        if (entry->y == 0x7FFF) {
            pos.y = ((0x28 << *((s32 *) gBattle->terrainModel)) * GetHighPlace(entry->x / 1000, entry->z / 1000)) / 4;
        } else {
            pos.y = (s16) ((entry->y << 12) / 1000);
        }
        rot.x = entry->rx;
        rot.y = entry->ry;
        rot.z = entry->rz;
        AddModel(entry->id, 0, &scale, &pos, &rot, 0, 0, 0);
        entry++;
    }
    object = gMapTable[gBattle->mapNo_u16].objects;
    for (i = 0; i < gMapTable[gBattle->mapNo_u16].objectCount; i++) {
        AddMap_Objects(object, 0, 0);
        object += 0xC;
    }
    gBattle->texAnimSpeed = gMapTable[gBattle->mapNo_u16].light;
}
