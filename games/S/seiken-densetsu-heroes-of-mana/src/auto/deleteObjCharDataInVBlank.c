/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void OS_FreeToHeap(s32, s32, void *);
extern DisplayWork *gDisplay;

void deleteObjCharDataInVBlank(void) {
    DeletedChar *n;
    DeletedChar *cur;
    u32 i;
    u32 b;

    n = gBattle->deletedChars;
    while (n != NULL) {
        cur = n;
        n   = n->next;
        for (i = 0; i < cur->count; i++) {
            b = cur->start + i;
            (((u8 *) gDisplay) + cur->bank * 0x4b0)[(b >> 3) + 0x580] &= ~(1 << (b & 7));
        }
        if (cur != NULL) {
            OS_FreeToHeap(0, -1, cur);
        }
    }
    gBattle->deletedChars = NULL;
}
