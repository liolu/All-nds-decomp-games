/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
extern void OS_FreeToHeap(int, int, void *);
void ResetColorRoll(int id) {
    ColorRoll **pp = &gBattle->colorRolls;
    ColorRoll *p   = *pp;
    while (p != 0) {
        if (p->id == id) {
            *pp = p->next;
            if (p != 0) {
                OS_FreeToHeap(0, -1, p);
            }
        } else {
            pp = &p->next;
        }
        p = *pp;
    }
}
