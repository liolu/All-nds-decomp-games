/* compiler: 1.2/sp3 -profile */
#include "game_state.h"
#include "m2c.h"

void SetClearShipSortieTiming(void) {
    s32 n;
    Nation *p;

    n = 0;
    p = gGameData->nations;
    do {
        n += 1;
        if (p->used) {
            p->shipDoorBusy = 0;
        }
        p++;
    } while (n < 4);
}
