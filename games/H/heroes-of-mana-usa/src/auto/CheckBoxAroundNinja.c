/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 CheckOneTATElineNinja(s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 CheckOneYOKOlineNinja(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void CheckBoxAroundNinja(PathNode *node, s32 outNode, s32 parentNo) {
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
        outNode = CheckOneYOKOlineNinja(0, outNode, x, y - 1, 0, 1, node->width, parentNo, node->unk_8);
    }
    if (y + node->height < 0x28) {
        outNode = CheckOneYOKOlineNinja(4, outNode, x, y + node->height, 0, -1, node->width, parentNo, node->unk_8);
    }
    if (x - 1 >= 0) {
        outNode = CheckOneTATElineNinja(6, outNode, x - 1, y, 1, 0, node->height, parentNo, node->unk_8);
    }
    if (x + node->width < 0x28) {
        CheckOneTATElineNinja(2, outNode, x + node->width, y, -1, 0, node->height, parentNo, node->unk_8);
    }
}
