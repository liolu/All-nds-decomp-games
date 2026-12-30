/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
extern void CheckOneTATElineNinja(s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern void CheckOneYOKOlineNinja(s32, s32, s32, s32, s32, s32, s32, s32, s32);

void CheckOneLineNinja(PathNode *node, s32 outNode, s32 nodeNo) {
    s32 x;
    s32 y;
    u32 direction = node->direction;
    switch (direction) {
        case 0:
            x = node->x;
            y = node->y - node->height + 1;
            break;
        case 6:
            y = node->y;
            x = node->x - node->width + 1;
            break;
        case 4:
            y = node->y;
            x = node->x;
            break;
        case 2:
            y = node->y;
            x = node->x;
            break;
        default:
            break;
    }
    switch (direction) {
        case 0:
        case 4:
            CheckOneTATElineNinja(2, outNode, x, y, 0, -1, node->height, nodeNo, gBattle->pathNodes2[nodeNo].unk_8);
            break;
        case 2:
        case 6:
            CheckOneYOKOlineNinja(4, outNode, x, y, -1, 0, node->width, nodeNo, gBattle->pathNodes2[nodeNo].unk_8);
            break;
    }
}
