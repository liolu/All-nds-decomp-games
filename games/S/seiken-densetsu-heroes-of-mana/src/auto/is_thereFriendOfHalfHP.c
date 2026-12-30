/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
extern s32 CheckCanTargetting(Unit *);
extern s32 FX_Sqrt(s32);

s32 is_thereFriendOfHalfHP(Unit *o, s32 side) {
    Unit *p   = gUnits;
    s32 range = (o->reach << 14) + 0x7000;
    s32 i;
    s32 best  = 0x2710000;
    s32 found = -1;
    for (i = 0; i < 0x42; i++, p++) {
        if (p->active != 0 && p->nation < 4 && side == p->isEnemy && p != o) {
            if (CheckCanTargetting(p) != 0 && p->status != 0 && p->status->dead == 0 &&
                p->status->hp * 2 <= p->status->maxHp) {
                s32 dx = ((p->posX - o->posX) << 8) / 0x4000;
                s32 dy = ((p->posY - o->posY) << 8) / 0x4000;
                s32 dz = ((p->posZ - o->posZ) << 8) / 0x4000;
                s32 d  = FX_Sqrt(dx * dx + dy * dy + dz * dz);
                if (d <= range && best > d) {
                    best  = d;
                    found = i;
                }
            }
        }
    }
    return found;
}
