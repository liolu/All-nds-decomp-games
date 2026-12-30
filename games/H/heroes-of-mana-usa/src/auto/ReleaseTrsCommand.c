/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 OS_FreeToHeap(s32, s32, s32);

void ReleaseTrsCommand(void) {
    s32 buffer;
    buffer = gBattle->trsCommands;
    if (buffer != 0) {
        OS_FreeToHeap(0, -1, buffer);
        gBattle->trsCommands = 0;
    }
}
