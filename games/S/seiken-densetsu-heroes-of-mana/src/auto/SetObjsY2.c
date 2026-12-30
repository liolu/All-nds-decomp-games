/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 GetCanThroughKai(s32 x, s32 y, s32 mask, s32 sx, s32 sy);

static inline s32 Abs(s32 v) {
    if (v < 0) {
        v = -v;
    }
    return v;
}

s32 SetObjsY2(Unit *obj) {
    s32 fracX;
    s32 cellX;
    s32 cellZ;
    s32 nextHeight;
    u8 *grid;
    u16 offset;
    s32 fracZ;
    s32 nextX;
    s32 index;
    s32 nextZ;
    s32 nextLevel;
    s32 level;
    s32 bit;
    s32 curLevel;
    s32 mask;
    s32 height;
    u32 levels;

    cellX = (obj->posX + 0x50000) / 0x4000;
    cellZ = (obj->posZ + 0x50000) / 0x4000;
    fracX = (obj->posX + 0x50000) % 0x4000;
    nextZ = cellZ;
    nextX = cellX;
    if (fracX < 0x2000) {
        nextX = cellX - 1;
    } else if (fracX > 0x2000) {
        nextX = cellX + 1;
    }
    fracZ = (obj->posZ + 0x50000) % 0x4000;
    if (fracZ < 0x2000) {
        nextZ--;
    } else if (fracZ > 0x2000) {
        nextZ++;
    }
    if (obj->collisionType == 3 || obj->collisionType == 5) {
        mask = GetCanThroughKai(nextX, nextZ, obj->cellLevelMask, cellX, cellZ);
        if (mask == 0) {
            mask = GetCanThroughKai(nextX, nextZ, -1, cellX, cellZ);
        }
    } else {
        mask = obj->cellLevelMask;
    }
    grid   = gBattle->terrainGrid;
    offset = *(u16 *) (grid + (cellZ * 0x28 + cellX) * 2);
    levels = *(u32 *) (grid + offset);
    bit    = 1;
    for (level = 0; level < 24; level++, bit <<= 1) {
        if ((mask & bit) && (levels & bit)) {
            break;
        }
    }
    curLevel = level;
    index    = 1;
    if (levels != 0) {
        do {
            if (level == 0) {
                break;
            }
            if (levels & 1) {
                index++;
            }
            level--;
            levels >>= 1;
        } while (levels != 0);
    }
    height = ((s32 *) (grid + offset))[index];
    if (obj->collisionType == 3 || obj->collisionType == 5) {
        mask = GetCanThroughKai(cellX, cellZ, obj->cellLevelMask, nextX, nextZ);
        if (mask == 0) {
            mask = GetCanThroughKai(cellX, cellZ, -1, nextX, nextZ);
        }
    } else {
        mask = obj->cellLevelMask & *(u32 *) (grid + *(u16 *) (grid + (nextZ * 0x28 + nextX) * 2));
    }
    grid   = gBattle->terrainGrid;
    offset = *(u16 *) (grid + (nextZ * 0x28 + nextX) * 2);
    levels = *(u32 *) (grid + offset);
    bit    = 1;
    for (level = 0; level < 24; level++, bit <<= 1) {
        if ((mask & bit) && (levels & bit)) {
            break;
        }
    }
    nextLevel = level;
    index     = 1;
    if (levels != 0) {
        do {
            if (level == 0) {
                break;
            }
            if (levels & 1) {
                index++;
            }
            level--;
            levels >>= 1;
        } while (levels != 0);
    }
    nextHeight = ((s32 *) (grid + offset))[index];
    if (cellX != nextX) {
        height = height * (0x28 << *((s32 *) gBattle->terrainModel)) +
                 ((0x28 << *((s32 *) gBattle->terrainModel)) * (nextHeight - height) * Abs(fracX - 0x2000)) / 0x4000;
    } else if (cellZ != nextZ) {
        height = height * (0x28 << *((s32 *) gBattle->terrainModel)) +
                 ((0x28 << *((s32 *) gBattle->terrainModel)) * (nextHeight - height) * Abs(fracZ - 0x2000)) / 0x4000;
    } else {
        height = height * (0x28 << *((s32 *) gBattle->terrainModel));
    }
    obj->unk_0_1 = 0;
    if (obj->collisionType == 3 || obj->collisionType == 5) {
        if (Abs(curLevel - nextLevel) > 1) {
            if (cellX != nextX) {
                height += Abs(fracX - 0x2000) * 2;
            } else {
                height += Abs(fracZ - 0x2000) * 2;
            }
            obj->unk_0_1 = 1;
        }
    }
    return height;
}
