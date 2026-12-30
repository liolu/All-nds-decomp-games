/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

Unit *GetShipAooSt(s32);
s32 CheckCanTargetting(Unit *);
s32 CheckEfTakasa(Unit *, Unit *, s32);
s32 FX_Sqrt(s32);

s32 is_thereEnemy(Unit *self, s32 friendSide) {
    s32 dy;
    s32 dx;
    s32 y1;
    s32 bestNo;
    s32 distance;
    Unit *unit;
    Unit *ship0;
    s32 range;
    s32 y0;
    s32 dz;
    UnitStatus *status;
    Unit *ship1;
    s32 i;
    s32 bestDistance;

    range        = self->reach * 0x4000 + 0x7000;
    unit         = gUnits;
    bestDistance = 0x2710000;
    bestNo       = -1;
    if (gBattle->eventRunning != 0) {
        return bestNo;
    }
    {
        s32 side = (friendSide ^ 1) & 1;
        ship0    = GetShipAooSt(side);
        ship1    = GetShipAooSt(side + 2);
    }
    i = 0;
    do {
        if (unit->active == 0 || unit == self) {
            goto next;
        }
        if (unit->nation == 7 || unit->nation < 4) {
            if ((friendSide ^ unit->isEnemy) == 0) {
                goto next;
            }
        }
        if (CheckCanTargetting(unit) == 0 || (status = unit->status) == 0) {
            goto next;
        }
        if (status->dead != 0) {
            goto next;
        }
        if (unit->nation >= 4) {
            switch (unit->nation) {
                case 0:
                case 1:
                case 2:
                case 3:
                case 7:
                    goto next;
                case 4:
                    if (ship0 != 0) {
                        if (ship0->anchorState == 2 && ship0->hookX == unit->cellX) {
                            if (ship0->hookY == unit->cellY) {
                                break;
                            }
                        }
                    }
                    if (ship1 != 0) {
                        if (ship1->anchorState == 2 && ship1->hookX == unit->cellX) {
                            if (ship1->hookY != unit->cellY) {
                                goto next;
                            }
                            break;
                        }
                    }
                    goto next;
                case 5:
                case 6:
                    if (status->hp == 0) {
                        goto next;
                    }
                    if (self->param->type != 7) {
                        goto next;
                    }
                    if (self->status->carriedResource != 0) {
                        goto next;
                    }
                    break;
                default:
                    goto next;
            }
        }
        if (self->attackParam != 0 && CheckEfTakasa(self, unit, self->attackParam) == 0) {
            goto next;
        }
        dx = ((unit->posX - self->posX) << 8) / 0x4000;
        if (unit->isShip == 0) {
            y1 = unit->posY;
            y0 = self->posY;
        } else {
            y1 = unit->posY + unit->height;
            y0 = self->posY;
        }
        dy       = ((y1 - y0) << 8) / 0x4000;
        dz       = ((unit->posZ - self->posZ) << 8) / 0x4000;
        distance = FX_Sqrt(dx * dx + dy * dy + dz * dz);
        if (distance <= range) {
            if (bestDistance > distance) {
                bestDistance = distance;
                bestNo       = i;
            }
        }
    next:
        i++;
        unit++;
    } while (i < 0x42);
    return bestNo;
}
