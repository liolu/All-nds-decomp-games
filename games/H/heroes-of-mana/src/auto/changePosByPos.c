/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

extern void ChangeXYtoAreaMapScreenXY2(s32 *, s32 *);

void changePosByPos(ComIcon *icon) {
    s32 x;
    s32 y;
    s32 v;
    x = gBattle->cameraTargetX;
    y = gBattle->cameraTargetZ;
    ChangeXYtoAreaMapScreenXY2(&x, &y);
    icon->x = x;
    icon->y = y;
    v       = ((((u16) ((gBattle->cameraYaw - 675 << 16) / 1200)) >> 14) + 2 & 3) + 0x3b;
    if (icon->animNo != v) {
        icon->animFrame    = 0;
        icon->animNo       = v;
        icon->loadFlags[1] = 0x8000;
    }
}
