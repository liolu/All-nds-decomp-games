/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
extern int CheckDropItem(int, int);
extern void GetItemFromMap(Unit *);
void CheckDownGrid(Unit *unit) {
    if (unit->isMine && !unit->isShip) {
        if (CheckDropItem(unit->cellX, unit->cellY) == 1) {
            GetItemFromMap(unit);
        }
    }
}
