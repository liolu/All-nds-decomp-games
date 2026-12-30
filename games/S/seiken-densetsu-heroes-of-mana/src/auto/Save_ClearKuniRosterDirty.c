/* compiler: 1.2/sp2p3  */
#include "game_state.h"
#include "m2c.h"

void Save_ClearKuniRosterDirty(void) {
    s32 *flags;
    s32 i;

    i     = 0;
    flags = (void *) gGameData->nations;
    do {
        i += 1;
        *flags &= ~0x200000;
        flags = (s32 *) ((s8 *) flags + 0x2D0);
    } while (i < 4);
}
