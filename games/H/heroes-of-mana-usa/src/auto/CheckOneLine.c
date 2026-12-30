/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
extern void CheckOneTATEline(s32, s32, s32, s32, s32, s32, s32);
extern void CheckOneYOKOline(s32, s32, s32, s32, s32, s32, s32);

void CheckOneLine(PathNode *node, s32 outNode, s32 nodeNo) {
    s32 x;
    s32 y;
    u32 direction = node->direction;
    switch (direction) {
        case 0:
            y = node->y - node->height + 1;
            x = node->x;
            break;
        case 6:
            x = node->x - node->width + 1;
            y = node->y;
            break;
        case 4:
            y = node->y;
            x = node->x;
            break;
        case 2:
            y = node->y;
            x = node->x;
            break;
        case 1:
        case 3:
        case 5:
            break;
    }
    switch (direction) {
        case 0:
        case 4:
            CheckOneTATEline(2, outNode, x, y, node->height, nodeNo, gBattle->pathNodes2[nodeNo].unk_8);
            break;
        case 2:
        case 6:
            CheckOneYOKOline(4, outNode, x, y, node->width, nodeNo, gBattle->pathNodes2[nodeNo].unk_8);
            break;
        case 1:
        case 3:
        case 5:
            break;
    }
}
