/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
extern s32 CheckOneYOKOline4fly(s32, s32, s32, s32, s32, s32);
extern s32 CheckOneTATEline4fly(s32, s32, s32, s32, s32, s32);

void CheckBoxAround4fly(PathNode *node, s32 outNode, s32 parentNo) {
    s32 x;
    s32 y;
    switch (node->direction) {
        case 0:
            y = node->y - node->height + 1;
            x = node->x;
            break;
        case 6:
            x = node->x - node->width + 1;
            y = node->y;
            break;
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        default:
            y = node->y;
            x = node->x;
            break;
    }
    if (y - 1 >= 0) {
        outNode = CheckOneYOKOline4fly(0, outNode, x, y - 1, node->width, parentNo);
    }
    if (y + node->height < 0x28) {
        outNode = CheckOneYOKOline4fly(4, outNode, x, y + node->height, node->width, parentNo);
    }
    if (x - 1 >= 0) {
        outNode = CheckOneTATEline4fly(6, outNode, x - 1, y, node->height, parentNo);
    }
    if (x + node->width < 0x28) {
        CheckOneTATEline4fly(2, outNode, x + node->width, y, node->height, parentNo);
    }
}
