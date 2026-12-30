/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
extern void changeOccasion(int, void *, void *, int, int);
void changeOcc(int order, Unit *unit, int target, int targetY) {
    if (unit->active && unit->status != 0 && !unit->status->dead) {
        unit->considerType_u8 = 0xff;
        changeOccasion(order, unit->considerType_arr, unit, target, targetY);
    }
}
