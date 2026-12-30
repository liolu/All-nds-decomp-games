/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void CheckOneTATEline4fly(s32, s32, s32, s32, s32, s32);
void CheckOneYOKOline4fly(s32, s32, s32, s32, s32, s32);

void CheckOneLine4fly(PathNode *node, s32 outNode, s32 parentNo) {
    s32 x;
    s32 y;
    u32 direction = node->direction;
    switch (direction) {
        case 0:
            x = node->x;
            y = node->y - node->height + 1;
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
        default:
            break;
    }
    switch (direction) {
        case 0:
        case 4:
            CheckOneTATEline4fly(2, outNode, x, y, node->height, parentNo);
            break;
        case 2:
        case 6:
            CheckOneYOKOline4fly(4, outNode, x, y, node->width, parentNo);
            break;
        default:
            break;
    }
}
