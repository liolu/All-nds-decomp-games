/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 SetNowDownId_a(s32, s32, s32);
s32 SetNowDownId_i(s32, s32, s32);
s32 GetCanThroughKai(s32, s32, s32, s32, s32);

PathNode *CheckOneYOKOlineNinja(u16 direction, PathNode *node, s32 x, s32 y, s32 dx, s32 dy, s32 length, u16 parentNo,
                                u32 mask) {
    s32 i;
    BattleState *battle;
    u32 cellFlags;
    u32 downId;

    for (i = 0; i < length; i++) {
        if (x + i >= 0x28) {
            break;
        }
        battle = gBattle;
        if (mask & battle->moveGrid[y * 0x28 + (x + i)]) {
            continue;
        }
        if (*(u32 *) (battle->terrainGrid + ((u16 *) battle->terrainGrid)[y * 0x28 + (x + i)]) & 1) {
            continue;
        }
        if (i == 0 && dx == -1) {
            downId    = SetNowDownId_a(x, y, mask);
            cellFlags = SetNowDownId_i(x, y, downId);
        } else {
            downId    = GetCanThroughKai(dx + (x + i), y + dy, mask, (x + i), y);
            cellFlags = SetNowDownId_i((x + i), y, downId);
        }
        if (cellFlags == 0) {
            continue;
        }
        if (cellFlags & gBattle->moveGrid[y * 0x28 + (x + i)]) {
            continue;
        }
        node->x     = x + i;
        node->y     = y;
        node->unk_8 = cellFlags;
        battle      = gBattle;
        downId      = *(u32 *) (battle->terrainGrid + ((u16 *) battle->terrainGrid)[y * 0x28 + (x + i)]);
        for (i++; i < length; i++) {
            if (x + i >= 0x28) {
                break;
            }
            if (cellFlags & battle->moveGrid[y * 0x28 + (x + i)]) {
                break;
            }
            if (downId != *(u32 *) (battle->terrainGrid + ((u16 *) battle->terrainGrid)[y * 0x28 + (x + i)])) {
                break;
            }
        }
        node->width       = x + i - node->x;
        node->height      = 1;
        node->direction   = direction;
        node->parentIndex = parentNo;
        gBattle->pathNodeCount++;
        node++;
    }
    return node;
}
