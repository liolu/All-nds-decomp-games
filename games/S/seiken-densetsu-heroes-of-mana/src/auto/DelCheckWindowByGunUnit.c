/* compiler: 2.0/sp1p5 -profile -O1 */
#include "game_state.h"
#include "m2c.h"

void DelCheckWindowByGunUnit(u32 id) {
    BattleState *g = gBattle;
    if (g->inputMode == 2 && g->selectedUnit == id) {
        g->uiRebuildRequest = 2;
    }
}
