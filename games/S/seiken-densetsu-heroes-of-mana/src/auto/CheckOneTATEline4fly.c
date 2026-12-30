/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

PathNode *CheckOneTATEline4fly(u16 direction, PathNode *node, s32 x, s32 startY, s32 length, u16 parentNo) {
    s32 i, y;

    for (i = 0; i < length; i++) {
        y = startY + i;
        if (gBattle->moveGrid[x + y * 40] != 0) {
            continue;
        } else if (gBattle->moveGrid[x + y * 40] == 0) {
            node->x = x;
            node->y = y;
            for (; i < length; i++) {
                if (gBattle->moveGrid[x + (startY + i) * 40] != 0) {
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
    }
    return node;
}
