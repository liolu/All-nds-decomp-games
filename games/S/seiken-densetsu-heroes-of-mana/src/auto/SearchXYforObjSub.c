/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
typedef struct Node {
    Unit *unit;
    struct Node *next;
} Node;
extern int _s32_div_f(int, int);

Unit *SearchXYforObjSub(Node *node, int x, int y) {
    int scaled;
    Unit *unit;
    int offset;
    int distance;
    int depth;
    BattleState *battle;
    int delta;
    if (node == 0) {
        return 0;
    }
    unit = node->unit;
    if (unit->active && unit->status != 0 && !unit->status->dead) {
        offset   = unit->drawOffsetX;
        battle   = gBattle;
        distance = battle->projectionDistance;
        scaled   = -offset * distance;
        depth    = unit->screenZ;
        delta    = x - unit->screenX;
        if (delta >= _s32_div_f(scaled / 712, depth)) {
            scaled = distance * (unit->texWidth - offset);
            if (delta <= _s32_div_f(scaled / 712, depth)) {
                offset = unit->drawOffsetY;
                scaled = -offset * distance;
                delta  = y - unit->screenY;
                if (delta >= _s32_div_f(scaled / 712, depth)) {
                    scaled = distance * (unit->texHeight_u16 - offset);
                    if (delta <= _s32_div_f(scaled / 712, depth)) {
                        battle->touchedUnitNode = node;
                        return unit;
                    }
                }
            }
        }
    }
    return SearchXYforObjSub(node->next, x, y);
}
