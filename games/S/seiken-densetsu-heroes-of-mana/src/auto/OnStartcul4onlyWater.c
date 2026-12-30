/* compiler: 2.0/sp1p5 -flag no-opt_propagation -profile */
#include "game_state.h"
#include "m2c.h"

extern void *OS_AllocFromHeap(s32, s32, s32);
extern void MIi_CpuClear16(s32, void *, s32);
extern void MIi_CpuCopy16(void *, void *, s32);
extern void SetObjBitMap(u32 *, s32, s32, s32, s32);
extern s32 GetBoxSizeNinja(PathNode *, s32, s32);
extern void CheckBoxAroundNinja(PathNode *, PathNode *, u16);
extern void CheckOneLineNinja(PathNode *, PathNode *, s32);
extern void OS_FreeToHeap(s32, s32, void *);
extern s32 changeKiseki2short(u8 *, s32);

void *OnStartcul4onlyWater(s32 startX, s32 startY, s32 destX, s32 destY, s32 levelMask) {
    u8 *points;
    s32 x           = destX;
    s32 y           = destY;
    s32 maxBoxCount = 0;
    s32 pathDepth   = 0;
    s32 boxOffset;
    s32 found;
    PathNode curBox;
    s32 i;
    s32 j;
    s32 k;
    s32 rowStart;
    if (x < 0 || x >= 0x28 || y < 0 || y >= 0x28 ||
        (*(u32 *) ((u8 *) ((u16 *) gBattle->terrainGrid) + ((u16 *) gBattle->terrainGrid)[y * 0x28 + x]) & 1)) {
        return 0;
    }
    gBattle->pathNodes  = OS_AllocFromHeap(0, -1, 0x2400);
    gBattle->pathNodes2 = OS_AllocFromHeap(0, -1, 0x2400);
    points              = OS_AllocFromHeap(0, -1, 0x300);
    MIi_CpuClear16(0, gBattle->moveGrid, 0x1900);
    SetObjBitMap(gBattle->moveGrid, startX, startY, x, y);
    i        = 0;
    rowStart = 0;
    do {
        j = 0;
        do {
            if (!(*(u32 *) ((u8 *) ((u16 *) gBattle->terrainGrid) + ((u16 *) gBattle->terrainGrid)[rowStart + j]) &
                  0x1000000)) {
                gBattle->moveGrid[rowStart + j] |= 0x00ffffff;
            }
            j++;
        } while (j < 0x28);
        i++;
        rowStart += 0x28;
    } while ((s32) i < 0x28);
    gBattle->pathNodes->direction = 2;
    gBattle->pathNodes->x         = startX;
    gBattle->pathNodes->y         = startY;
    gBattle->pathNodes->width     = 1;
    gBattle->pathNodes->height    = 1;
    gBattle->pathNodeCount        = 1;
    gBattle->pathNodes->unk_8     = levelMask;
    if (gBattle->pathNodeCount != 0) {
        boxOffset = 0;
        do {
            MIi_CpuCopy16(gBattle->pathNodes, &curBox, 12);
            {
                s32 keptCount;
                BattleState *battle = gBattle;
                found               = 1;
                keptCount           = 0;
                if ((s32) battle->pathNodeCount > 1) {
                    s32 srcOffset = 12;
                    s32 dstOffset = 0;
                    do {
                        u8 *nodeBytes  = (u8 *) battle->pathNodes;
                        PathNode *kept = (PathNode *) (nodeBytes + srcOffset);
                        if (curBox.x == nodeBytes[srcOffset] && curBox.y == kept->y) {
                        } else {
                            MIi_CpuCopy16(kept, (u8 *) gBattle->pathNodes + dstOffset, 12);
                            dstOffset += 12;
                            keptCount++;
                        }
                        battle = gBattle;
                        found++;
                        srcOffset += 12;
                    } while (found < battle->pathNodeCount);
                }
                battle->pathNodeCount = keptCount;
            }
            found = 1;
            if (curBox.x == x && curBox.y == y) {
                MIi_CpuCopy16(&curBox, (u8 *) gBattle->pathNodes2 + pathDepth * 12, 12);
                pathDepth++;
                break;
            }
            found = GetBoxSizeNinja(&curBox, x, y);
            if (curBox.width != 0 && curBox.height != 0) {
                MIi_CpuCopy16(&curBox, (u8 *) gBattle->pathNodes2 + boxOffset, 12);
                boxOffset += 12;
                pathDepth++;
                if (found == 1) {
                    break;
                }
                CheckBoxAroundNinja(&curBox, gBattle->pathNodes + gBattle->pathNodeCount, pathDepth - 1);
            } else {
                if (curBox.width == 0) {
                    curBox.width++;
                }
                if (curBox.height == 0) {
                    curBox.height++;
                }
                CheckOneLineNinja(&curBox, gBattle->pathNodes + gBattle->pathNodeCount, curBox.parentIndex);
            }
            if (maxBoxCount < gBattle->pathNodeCount) {
                maxBoxCount = gBattle->pathNodeCount;
            }
        } while (gBattle->pathNodeCount != 0);
    }
    if (found == 0) {
        if (gBattle->pathNodes != 0) {
            OS_FreeToHeap(0, -1, gBattle->pathNodes);
            gBattle->pathNodes = 0;
        }
        if (gBattle->pathNodes2 != 0) {
            OS_FreeToHeap(0, -1, gBattle->pathNodes2);
            gBattle->pathNodes2 = 0;
        }
        if (points != 0) {
            OS_FreeToHeap(0, -1, points);
        }
        return 0;
    }
    gBattle->pathNodeCount2                 = 0;
    points[gBattle->pathNodeCount2 * 2]     = x;
    points[gBattle->pathNodeCount2 * 2 + 1] = y;
    gBattle->pathNodeCount2++;
    i = pathDepth - 1;
    if (i != 0) {
        do {
            PathNode *node = &gBattle->pathNodes2[i];
            switch (node->direction) {
                case 0:
                case 4:
                    j = node->x;
                    if (x >= j) {
                        s32 edge = j + node->width;
                        if (x >= edge) {
                            j = edge - 1;
                        } else {
                            j = x;
                        }
                    }
                    boxOffset = node->y;
                    if (x != j && y != boxOffset) {
                        points[gBattle->pathNodeCount2 * 2]     = j;
                        points[gBattle->pathNodeCount2 * 2 + 1] = y;
                        gBattle->pathNodeCount2++;
                    }
                    break;
                case 1:
                case 2:
                case 3:
                case 5:
                case 6:
                default:
                    boxOffset = node->y;
                    if (y >= boxOffset) {
                        s32 edge = boxOffset + ((u8 *) gBattle->pathNodes2)[i * 12 + 3];
                        if (y >= edge) {
                            boxOffset = edge - 1;
                        } else {
                            boxOffset = y;
                        }
                    }
                    j = node->x;
                    if (x != j && y != boxOffset) {
                        points[gBattle->pathNodeCount2 * 2]     = x;
                        points[gBattle->pathNodeCount2 * 2 + 1] = boxOffset;
                        gBattle->pathNodeCount2++;
                    }
                    break;
            }
            points[gBattle->pathNodeCount2 * 2]     = j;
            x                                       = points[gBattle->pathNodeCount2 * 2];
            points[gBattle->pathNodeCount2 * 2 + 1] = boxOffset;
            y                                       = points[gBattle->pathNodeCount2 * 2 + 1];
            gBattle->pathNodeCount2++;
            i = gBattle->pathNodes2[i].parentIndex;
        } while (i != 0);
    }
    gBattle->pathNodeCount2 = changeKiseki2short(points, gBattle->pathNodeCount2);
    if (gBattle->pathNodes != 0) {
        OS_FreeToHeap(0, -1, gBattle->pathNodes);
        gBattle->pathNodes = 0;
    }
    if (gBattle->pathNodes2 != 0) {
        OS_FreeToHeap(0, -1, gBattle->pathNodes2);
        gBattle->pathNodes2 = 0;
    }
    {
        void *result = OS_AllocFromHeap(0, -1, gBattle->pathNodeCount2 * 2);
        MIi_CpuCopy16(points, result, gBattle->pathNodeCount2 * 2);
        if (points != 0) {
            OS_FreeToHeap(0, -1, points);
        }
        return result;
    }
}
