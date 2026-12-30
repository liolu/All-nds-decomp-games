/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void MTG_SaveParaReset(void) {
    s32 i;

    for (i = 0; i < 0xB; i++) {
        (&gBattle->scriptVar0)[i] = 0;
    }
    gBattle->scriptFlags = 0;
    for (i = 0x15; i < 0x18; i++) {
        (&gBattle->scriptVar0)[i] = 0;
    }
    for (i = 0x1A; i < 0x1E; i++) {
        (&gBattle->scriptVar0)[i] = 0;
    }
}
