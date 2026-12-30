/* compiler: 1.2/sp2p3 -profile */
#include "game_state.h"
#include "m2c.h"

void Routine_SetEvPosMode(s32 mode) {
    gBattle->eventFlags = (gBattle->eventFlags & ~0x1C0) | ((u32) (mode << 0x1D) >> 0x17);
}
