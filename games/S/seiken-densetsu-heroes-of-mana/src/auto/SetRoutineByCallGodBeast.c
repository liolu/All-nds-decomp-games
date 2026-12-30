/* compiler: 1.2/sp2p3 -profile */
#include "game_state.h"
#include "m2c.h"

void SetRoutineByCallGodBeast(s32 routine) {
    gBattle->godBeastCallback = (void *) routine;
}
