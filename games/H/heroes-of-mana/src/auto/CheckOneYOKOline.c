/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 SetNowDownId_a(s32, s32, s32);
s32 SetNowDownId_i(s32, s32, s32);

PathNode *CheckOneYOKOline(u16 direction, PathNode *node, s32 x, s32 y, s32 length, u16 parentNo, u32 mask) {
    s32 i;
    s32 k;
    BattleState *battle;
    s32 id;
    u32 cellFlags;

    for (i = 0; i < length; i++) {
        battle = gBattle;
        if (mask & battle->moveGrid[y * 0x28 + (x + i)]) {
            continue;
        }
        cellFlags = *(u32 *) (battle->terrainGrid + ((u16 *) battle->terrainGrid)[y * 0x28 + (x + i)]);
        if (!(mask & cellFlags)) {
            continue;
        }
        if (cellFlags & 1) {
            continue;
        }
        cellFlags = SetNowDownId_i(x + i, y, SetNowDownId_a(x + i, y, mask)) & ~1;
        if (cellFlags & gBattle->moveGrid[y * 0x28 + (x + i)]) {
            continue;
        }
        node->x     = x + i;
        node->y     = y;
        node->unk_8 = SetNowDownId_i(x + i, y, SetNowDownId_a(x + i, y, mask)) & ~1;
        battle      = gBattle;
        cellFlags   = *(u32 *) (battle->terrainGrid + ((u16 *) battle->terrainGrid)[y * 0x28 + (x + i)]);
        while (i < length) {
            if (mask & battle->moveGrid[y * 0x28 + (x + i)]) {
                break;
            }
            if (cellFlags != *(u32 *) (battle->terrainGrid + ((u16 *) battle->terrainGrid)[y * 0x28 + (x + i)])) {
                break;
            }
            i++;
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