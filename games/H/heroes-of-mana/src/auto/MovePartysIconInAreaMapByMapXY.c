/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void ChangeXYtoAreaMapScreenXY2(s32 *, s32 *);

void MovePartysIconInAreaMapByMapXY(void) {
    s32 x;
    s32 y;
    s32 i;
    Unit *p = gUnits;
    for (i = 0; i < 0x42; i++, p++) {
        if (p->active) {
            x = p->posX;
            y = p->posZ;
            ChangeXYtoAreaMapScreenXY2(&x, &y);
            if (((s32 *) p->areaMapIcon) != NULL) {
                ((s32 *) p->areaMapIcon)[0] = x;
                ((s32 *) p->areaMapIcon)[1] = y;
            }
        }
    }
}
