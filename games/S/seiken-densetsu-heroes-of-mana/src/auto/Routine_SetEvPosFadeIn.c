/* compiler: 1.2/sp3 -profile */
#include "game_state.h"
#include "m2c.h"

void Routine_SetEvPosFadeIn(void) {
    gBattle->eventUnitsFadeIn = 1;
}
