/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 GetHighPlace(s32 worldX, s32 y);
s32 searchSamePosObj(Unit *obj, s32 worldX, s32 y);

static inline s32 Abs(s32 v) {
    if (v < 0) {
        v = -v;
    }
    return v;
}

s32 SetObjsY2forFly(Unit *obj) {
    s32 cellZ;
    s32 fracX;
    s32 cellX;
    s32 fracZ;
    s32 nextX;
    s32 nextZ;
    s32 height;
    s32 nextHeight;
    s32 worldZ;
    s32 worldX;
    BattleState *battle;
    u8 *grid;
    s32 mirrored;
    s32 other;

    worldZ     = obj->posZ + 0x50000;
    worldX     = obj->posX + 0x50000;
    cellZ      = worldZ / 0x4000;
    cellX      = worldX / 0x4000;
    nextHeight = 0xf8000000;
    battle     = gBattle;
    grid       = battle->terrainGrid;
    if ((*(u32 *) (grid + *(u16 *) (grid + (cellZ * 0x28 + cellX) * 2)) & 0xffffff) == 0) {
        height = obj->posY;
    } else {
        height = GetHighPlace(cellX, cellZ) * (0x28 << *((s32 *) battle->terrainModel));
    }
    fracX = worldX % 0x4000;
    nextX = cellX;
    nextZ = cellZ;
    if (fracX < 0x2000) {
        nextX = cellX - 1;
    } else if (fracX > 0x2000) {
        nextX = cellX + 1;
    }
    fracZ = worldZ % 0x4000;
    if (fracZ < 0x2000) {
        nextZ--;
    } else if (fracZ > 0x2000) {
        nextZ++;
    }
    grid = gBattle->terrainGrid;
    if ((*(u32 *) (grid + *(u16 *) (grid + (nextZ * 0x28 + nextX) * 2)) & 0xffffff) == 0) {
        height = obj->posY;
    } else {
        nextHeight = GetHighPlace(nextX, nextZ) * (0x28 << *((s32 *) gBattle->terrainModel));
    }
    if (nextHeight >= height) {
        if (cellX != nextX) {
            height += (Abs(fracX - 0x2000) * ((nextHeight - height) * 2)) / 0x4000;
        } else if (cellZ != nextZ) {
            height += (Abs(fracZ - 0x2000) * ((nextHeight - height) * 2)) / 0x4000;
        }
        if (height > nextHeight) {
            height = nextHeight;
        }
    } else {
        if (cellX != nextX) {
            mirrored = (Abs(fracX - 0x2000) * ((nextHeight - height) * 2)) / 0x4000 + height * 2 - nextHeight;
        } else if (cellZ != nextZ) {
            mirrored = (Abs(fracZ - 0x2000) * ((nextHeight - height) * 2)) / 0x4000 + height * 2 - nextHeight;
        } else {
            mirrored = height;
        }
        if (mirrored < height) {
            height = mirrored;
        }
    }
    if (obj->collisionType == 1) {
        other = searchSamePosObj(obj, obj->cellX, obj->cellY);
        if (other != -1) {
            if (!(gUnits[other].isShip ^ obj->isShip) && obj->stackLevel < 6) {
                obj->stackLevel++;
            }
        } else if (obj->stackLevel != 0) {
            obj->stackLevel--;
        }
        height += obj->stackLevel << 11;
    }
    return height;
}
