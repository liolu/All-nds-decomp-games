/* compiler: 2.0/sp1p5 -flag no-opt_propagation -profile */
#include "game_state.h"
#include "m2c.h"

extern void *OS_AllocFromHeap(s32, s32, s32);
extern void MIi_CpuClear16(s32, void *, s32);
extern void MIi_CpuCopy16(void *, void *, s32);
extern void SetObjBitMap(void *, s32, s32, s32, s32);
extern void SetWaterCantEnter(void *);
extern s32 GetBoxSize(PathNode *, s32, s32);
extern void CheckBoxAround(PathNode *, PathNode *, u16);
extern void CheckOneLine(PathNode *, PathNode *, s32);
extern u16 changeKiseki2short(u8 *, s32);
extern void OS_FreeToHeap(s32, s32, void *);

void *OnStartcul2(s32 startX, s32 startY, s32 x, s32 y, s32 boxParam, s32 searchFlag) {
    s32 maxBoxCount = 0;
    s32 pathDepth   = 0;
    s32 boxOffset;
    u8 *points;
    s32 found;
    PathNode curBox;

    if (x < 0 || x >= 0x28 || y < 0 || y >= 0x28 ||
        (*(u32 *) (gBattle->terrainGrid + *(u16 *) (gBattle->terrainGrid + (y * 0x28 + x) * 2)) & 1)) {
        return 0;
    }
    gBattle->pathNodes  = OS_AllocFromHeap(0, -1, 0x2400);
    gBattle->pathNodes2 = OS_AllocFromHeap(0, -1, 0x2400);
    points              = OS_AllocFromHeap(0, -1, 0x300);
    MIi_CpuClear16(0, ((void *) gBattle->moveGrid), 0x1900);
    SetObjBitMap(((void *) gBattle->moveGrid), startX, startY, x, y);
    if (searchFlag == 0) {
        SetWaterCantEnter(((void *) gBattle->moveGrid));
    }
    gBattle->pathNodes->direction = 2;
    gBattle->pathNodes->x         = startX;
    gBattle->pathNodes->y         = startY;
    gBattle->pathNodes->width     = 1;
    gBattle->pathNodes->height    = 1;
    gBattle->pathNodeCount        = 1;
    gBattle->pathNodes->unk_8     = boxParam;
    if (gBattle->pathNodeCount != 0) {
        boxOffset = 0;
        do {
            s32 keptCount;
            BattleState *battle;
            MIi_CpuCopy16(gBattle->pathNodes, &curBox, 0xc);
            battle    = gBattle;
            found     = 1;
            keptCount = 0;
            if ((s32) battle->pathNodeCount > 1) {
                s32 srcOffset = 0xc;
                s32 dstOffset = 0;
                do {
                    u8 *nodeBytes  = (u8 *) battle->pathNodes;
                    PathNode *node = (PathNode *) (nodeBytes + srcOffset);
                    if (curBox.x == nodeBytes[srcOffset] && curBox.y == node->y) {
                    } else {
                        MIi_CpuCopy16(node, (u8 *) gBattle->pathNodes + dstOffset, 0xc);
                        dstOffset += 0xc;
                        keptCount++;
                    }
                    battle = gBattle;
                    found++;
                    srcOffset += 0xc;
                } while (found < battle->pathNodeCount);
            }
            battle->pathNodeCount = keptCount;
            found                 = 1;
            if (curBox.x == x && curBox.y == y) {
                MIi_CpuCopy16(&curBox, (u8 *) gBattle->pathNodes2 + pathDepth * 0xc, 0xc);
                pathDepth++;
                break;
            }
            found = GetBoxSize(&curBox, x, y);
            if (curBox.width != 0 && curBox.height != 0) {
                MIi_CpuCopy16(&curBox, (u8 *) gBattle->pathNodes2 + boxOffset, 0xc);
                boxOffset += 0xc;
                pathDepth++;
                if (found == 1) {
                    break;
                }
                CheckBoxAround(&curBox, (PathNode *) ((u8 *) gBattle->pathNodes + gBattle->pathNodeCount * 0xc),
                               pathDepth - 1);
            } else {
                if (curBox.width == 0) {
                    curBox.width++;
                }
                if (curBox.height == 0) {
                    curBox.height++;
                }
                CheckOneLine(&curBox, (PathNode *) ((u8 *) gBattle->pathNodes + gBattle->pathNodeCount * 0xc),
                             curBox.parentIndex);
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
    {
        s32 idx                                 = pathDepth - 1;
        gBattle->pathNodeCount2                 = 0;
        points[gBattle->pathNodeCount2 * 2]     = x;
        points[gBattle->pathNodeCount2 * 2 + 1] = y;
        gBattle->pathNodeCount2 += 1;
        while (idx != 0) {
            s32 pointX;
            s32 pointY;
            PathNode *node = &gBattle->pathNodes2[idx];
            switch (node->direction) {
                case 0:
                case 4:
                    pointX = node->x;
                    if (x >= pointX) {
                        s32 edge = pointX + node->width;
                        if (x >= edge) {
                            pointX = edge - 1;
                        } else {
                            pointX = x;
                        }
                    }
                    pointY = node->y;
                    if (x != pointX && y != pointY) {
                        points[gBattle->pathNodeCount2 * 2]     = pointX;
                        points[gBattle->pathNodeCount2 * 2 + 1] = y;
                        gBattle->pathNodeCount2 += 1;
                    }
                    break;
                case 1:
                case 2:
                case 3:
                case 5:
                case 6:
                default:
                    pointY = node->y;
                    if (y >= pointY) {
                        s32 edge = pointY + ((u8 *) gBattle->pathNodes2)[idx * 12 + 3];
                        if (y >= edge) {
                            pointY = edge - 1;
                        } else {
                            pointY = y;
                        }
                    }
                    pointX = node->x;
                    if (x != pointX && y != pointY) {
                        points[gBattle->pathNodeCount2 * 2]     = x;
                        points[gBattle->pathNodeCount2 * 2 + 1] = pointY;
                        gBattle->pathNodeCount2 += 1;
                    }
                    break;
            }
            points[gBattle->pathNodeCount2 * 2]     = pointX;
            x                                       = points[gBattle->pathNodeCount2 * 2];
            points[gBattle->pathNodeCount2 * 2 + 1] = pointY;
            y                                       = points[gBattle->pathNodeCount2 * 2 + 1];
            gBattle->pathNodeCount2 += 1;
            idx = gBattle->pathNodes2[idx].parentIndex;
        }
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
        void *res = OS_AllocFromHeap(0, -1, gBattle->pathNodeCount2 * 2);
        MIi_CpuCopy16(points, res, gBattle->pathNodeCount2 * 2);
        if (points != 0) {
            OS_FreeToHeap(0, -1, points);
        }
        return res;
    }
}
