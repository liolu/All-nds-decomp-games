/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
extern void OS_FreeToHeap(int, int, void *);

void ReleaseTexAreaOne(void *addr) {
    TexBlock *p;
    TexBlock *q;
    TexBlock *n;
    p = gBattle->texBlocks;
    if (p != 0) {
        do {
            if (p->used == 0 || p->addr != addr) {
                p = p->next;
            } else {
                p->used = 0;
                q       = gBattle->texBlocks;
                n       = q->next;
                if (n != 0) {
                    do {
                        if (q->used != 0 || n->used != 0) {
                            q = n;
                            n = n->next;
                        } else {
                            q->size += n->size;
                            q->next = n->next;
                            if (n != 0) {
                                OS_FreeToHeap(0, -1, n);
                            }
                            n = q->next;
                        }
                    } while (n != 0);
                }
                return;
            }
        } while (p != 0);
    }
}
