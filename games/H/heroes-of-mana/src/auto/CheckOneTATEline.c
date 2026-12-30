/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

u32 SetNowDownId_a(s32, s32, u32);
u32 SetNowDownId_i(s32, s32, u32);

PathNode *CheckOneTATEline(u16 direction, PathNode *node, s32 x, s32 startY, s32 length, u16 parentNo, u32 mask) {
    s32 i, y, rowOfs;
    u32 downId, cellFlags;
    BattleState *battle;

    for (i = 0; i < length; i++) {
        y      = startY + i;
        rowOfs = y * 0x28;
        battle = gBattle;
        if (mask & battle->moveGrid[x + rowOfs]) {
            continue;
        }
        cellFlags = *(u32 *) (battle->terrainGrid + ((u16 *) battle->terrainGrid)[x + rowOfs]);
        if (!(mask & cellFlags) || (cellFlags & 1)) {
            continue;
        }
        downId = SetNowDownId_i(x, y, SetNowDownId_a(x, y, mask)) & ~1;
        if (downId & gBattle->moveGrid[x + rowOfs]) {
            continue;
        }
        node->x     = x;
        node->y     = y;
        node->unk_8 = SetNowDownId_i(x, y, SetNowDownId_a(x, y, mask)) & ~1;
        battle      = gBattle;
        cellFlags   = *(u32 *) (battle->terrainGrid + ((u16 *) battle->terrainGrid)[x + rowOfs]);
        for (; i < length; i++) {
            if (mask & battle->moveGrid[x + (startY + i) * 0x28]) {
                break;
            }
            if (cellFlags != *(u32 *) (battle->terrainGrid + ((u16 *) battle->terrainGrid)[x + (startY + i) * 0x28])) {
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
