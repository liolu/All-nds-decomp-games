/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
void OS_FreeToHeap(int, int, ColorRoll *);
void ReleaseAllColorRoll(void) {
    ColorRoll *p = gBattle->colorRolls;
    ColorRoll *cur;
    if (p != 0) {
        do {
            cur = p;
            p   = p->next;
            if (cur != 0) {
                OS_FreeToHeap(0, -1, cur);
            }
        } while (p != 0);
    }
    gBattle->colorRolls = 0;
}
