/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 GetCarisumaMap(s8, s8, u32);

s32 SetCarisumaEffect4Obj(s32 unused) {
    s32 i;
    Unit *unit;
    u32 race;
    u32 result;

    i    = 0;
    unit = gUnits;
    do {
        result = unit->active;
        if ((result != 0) && (result = (u32) unit->status, (result != 0))) {
            result = unit->status->dead;
            if (result == 0) {
                result = unit->nation;
                if (result < 4U) {
                    unit->effectFlags = 0U;
                    race              = unit->param->type;
                    switch (race) {
                        default:
                            break;
                        case 1:
                            unit->effectFlags = (GetCarisumaMap(unit->cellX, unit->cellY, unit->isEnemy) & 0x9DF);
                            break;
                        case 2:
                            unit->effectFlags = (GetCarisumaMap(unit->cellX, unit->cellY, unit->isEnemy) & 0x11BF);
                            break;
                        case 3:
                            unit->effectFlags = (GetCarisumaMap(unit->cellX, unit->cellY, unit->isEnemy) & 0x439F);
                            break;
                        case 4:
                            unit->effectFlags = (GetCarisumaMap(unit->cellX, unit->cellY, unit->isEnemy) & 0x259F);
                            break;
                    }
                    result = unit->isShip;
                    if (result == 0) {
                        result = unit->status->unk_0_1;
                        if (result != 0) {
                            result =
                                unit->effectFlags | (GetCarisumaMap(unit->cellX, unit->cellY, unit->isEnemy) & 0x06000000);
                            unit->effectFlags = result;
                        }
                    }
                }
            }
        }
        i += 1;
        unit++;
    } while (i < 0x42);
    return result;
}
