/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

extern void *OS_AllocFromHeap(s32, s32, s32);

void ResetVramMapX(s32 start, s32 count, s32 screen) {
    DeletedChar *entry = (DeletedChar *) OS_AllocFromHeap(0, -1, 8);

    entry->start          = start;
    entry->bank           = screen;
    entry->count          = count;
    entry->next           = gBattle->deletedChars;
    gBattle->deletedChars = entry;
}
