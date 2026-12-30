/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    u32 unk_0_0 : 7;
    u32 distance : 4;
    u32 unk_0_11 : 21;
} MoveStep;

extern s32 GetHighPlace(s32, s32);
extern void AreaAZtoObjAZ(s32 *, s32 *);
extern s8 gDirDxTable[];
extern s8 gDirDzTable[];

void GetDisPosByDire(Unit *unit, MoveStep *step, s32 *out) {
    s32 x;
    s32 z;
    s32 y;

    x = unit->cellX + gDirDxTable[unit->dir] * step->distance;
    z = gDirDzTable[unit->dir] * step->distance + unit->cellY;
    if (x < 0) {
        x = 0;
    }
    if (z < 0) {
        z = 0;
    }
    if (x >= 0x28) {
        x = 0x27;
    }
    if (z >= 0x28) {
        z = 0x27;
    }
    y = (0x28 << *((s32 *) gBattle->terrainModel)) * GetHighPlace(x, z);
    AreaAZtoObjAZ(&x, &z);
    out[0] = x >> 4;
    out[1] = y >> 4;
    out[2] = z >> 4;
}