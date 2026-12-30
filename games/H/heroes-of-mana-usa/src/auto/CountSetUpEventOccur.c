/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
s32 CountSetUpEventOccur(void) {
    s32 n         = 0;
    SetupEvent *p = gBattle->setupEvents;
    if (p != NULL) {
        do {
            p = p->next;
            n++;
        } while (p != NULL);
    }
    return n;
}
