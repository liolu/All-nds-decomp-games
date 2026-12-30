/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 SetNowDownId_a(s32 a, s32 parentNo, s32 c);
u32 SetNowDownId_i(s32 a, s32 parentNo, u32 c);
s32 GetCanThroughKai(s32 x, s32 y, s32 mask, s32 sx, s32 sy);

PathNode *CheckOneTATElineNinja(u16 direction, PathNode *node, s32 x, s32 startY, s32 dx, s32 dy, s32 length, u16 parentNo,
                                u32 mask) {
    s32 i, rowOfs, y;
    u32 downId, cellFlags;
    BattleState *battle;

    for (i = 0; i < length; i++) {
        y = startY + i;
        if (y >= 40) {
            break;
        }
        rowOfs = y * 40;
        battle = gBattle;
        if (mask & (&battle->moveGrid[x])[rowOfs]) {
            continue;
        }
        if (*(u32 *) (battle->terrainGrid + (&((u16 *) battle->terrainGrid)[x])[rowOfs]) & 1) {
            continue;
        }
        if (i == 0 && dy == -1) {
            cellFlags = SetNowDownId_a(x, startY, mask);
            downId    = SetNowDownId_i(x, startY, cellFlags);
        } else {
            cellFlags = GetCanThroughKai(x + dx, startY + dy + i, mask, x, y);
            downId    = SetNowDownId_i(x, y, cellFlags);
        }
        if (downId == 0) {
            continue;
        }
        if (downId & (&gBattle->moveGrid[x])[rowOfs]) {
            continue;
        }
        node->x     = x;
        node->y     = y;
        node->unk_8 = downId;
        battle      = gBattle;
        cellFlags   = *(u32 *) (battle->terrainGrid + (&((u16 *) battle->terrainGrid)[x])[rowOfs]);
        for (i++; i < length; i++) {
            y = startY + i;
            if (y >= 40) {
                break;
            }
            rowOfs = y * 40;
            if (downId & (&battle->moveGrid[x])[rowOfs]) {
                break;
            }
            if (cellFlags != *(u32 *) (battle->terrainGrid + (&((u16 *) battle->terrainGrid)[x])[rowOfs])) {
                break;
            }
        }
        node->width       = 1;
        node->height      = startY + i - node->y;
        node->direction   = direction;
        node->parentIndex = parentNo;
        node++;
        gBattle->pathNodeCount++;
    }
    return node;
}
