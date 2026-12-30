/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
extern void OS_FreeToHeap(s32, s32, void *);
void ReleaseDeleteObjST(void) {
    DeletedChar *p = gBattle->deletedChars;
    if (p != 0) {
        do {
            DeletedChar *q = p;
            p              = q->next;
            if (q != 0) {
                OS_FreeToHeap(0, -1, q);
            }
        } while (p != 0);
    }
    gBattle->deletedChars = 0;
}
