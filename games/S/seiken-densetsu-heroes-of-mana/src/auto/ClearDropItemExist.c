/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void ClearDropItemExist(void) {
    s32 i;

    for (i = 0; i < 3; i++) {
        gBattle->dropItems[i].present = 0;
    }
}
