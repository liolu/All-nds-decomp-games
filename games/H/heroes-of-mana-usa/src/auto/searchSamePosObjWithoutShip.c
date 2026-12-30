/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 searchSamePosObjWithoutShip(Unit *self, s32 x, s32 y) {
    Unit *p;
    s32 i;
    s32 last;
    s32 d;
    u32 m;
    u32 mask;

    m    = self->levelMask;
    p    = gUnits;
    mask = m | (m << 1) | (m >> 1);
    last = -1;
    i    = 0;
    do {
        if (p->active && p->status != NULL && !p->status->dead && !p->isShip && self != p && p->prevCellX == x &&
            p->prevCellY == y) {
            if (p->nation >= 5 || (mask & p->levelMask & ~0xFF000000)) {
                last = i;
                if (self->collisionType != 1) {
                    return i;
                }
                if (p->collisionType == 1) {
                    return i;
                }
            }
            if (self->collisionType == 3 || p->collisionType == 3) {
                if (self->unk_0_1 || p->unk_0_1) {
                    d = p->posY - self->posY;
                    if (d < 0) {
                        d = -d;
                    }
                    if (d < 0x7000) {
                        return i;
                    }
                } else {
                    d = p->posY - self->posY;
                    if (d < 0) {
                        d = -d;
                    }
                    if (d < 0x5000) {
                        return i;
                    }
                }
            }
        }
        i++;
        p++;
    } while (i < 0x42);
    return last;
}
