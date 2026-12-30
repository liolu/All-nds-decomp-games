/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
extern s32 CheckOneYOKOline(s32, s32, s32, s32, s32, s32, s32);
extern s32 CheckOneTATEline(s32, s32, s32, s32, s32, s32, s32);

void CheckBoxAround(PathNode *node, s32 outNode, s32 parentNo) {
    s32 x;
    s32 y;
    switch (node->direction) {
        case 0:
            x = node->x;
            y = node->y - node->height + 1;
            break;
        case 6:
            y = node->y;
            x = node->x - node->width + 1;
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
        outNode = CheckOneYOKOline(0, outNode, x, y - 1, node->width, parentNo, node->unk_8);
    }
    if (y + node->height < 0x28) {
        outNode = CheckOneYOKOline(4, outNode, x, y + node->height, node->width, parentNo, node->unk_8);
    }
    if (x - 1 >= 0) {
        outNode = CheckOneTATEline(6, outNode, x - 1, y, node->height, parentNo, node->unk_8);
    }
    if (x + node->width < 0x28) {
        CheckOneTATEline(2, outNode, x + node->width, y, node->height, parentNo, node->unk_8);
    }
}
