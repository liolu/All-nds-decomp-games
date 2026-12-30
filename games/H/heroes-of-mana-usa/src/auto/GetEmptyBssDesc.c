/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
extern ParentInfo gParentList[];

s32 GetEmptyBssDesc(void) {
    s32 i;
    ParentInfo *d = gParentList;
    for (i = 0; i < 20; i++, d++) {
        if (d->used == 0) {
            d->idx = i;
            return i;
        }
    }
    return -1;
}
