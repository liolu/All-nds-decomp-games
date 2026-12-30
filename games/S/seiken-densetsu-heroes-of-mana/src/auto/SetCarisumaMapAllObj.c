/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

u32 SetCarisumaMap(s8, s8, s32, s32, u32);

s32 SetCarisumaMapAllObj(s32 unused) {
    s32 i;
    Unit *unit;
    u32 race;
    u32 result;
    UnitParamView *job;

    i    = 0;
    unit = gUnits;
    do {
        result = unit->active;
        if ((result != 0) && (result = (u32) unit->status, (result != 0))) {
            result = unit->status->dead;
            if (result == 0) {
                result = unit->nation;
                if (result < 4U) {
                    job    = unit->param;
                    result = M2C_FIELD(job, u8 *, 0xE);
                    if (result != 0) {
                        race = job->type;
                        if (race == 5) {
                            result = SetCarisumaMap(unit->cellX, unit->cellY, 1 << (result - 1), 5, unit->isEnemy);
                        } else if (race == 7) {
                            result = SetCarisumaMap(unit->cellX, unit->cellY, 1 << (result - 1), 1, unit->isEnemy);
                        }
                    }
                } else if (result == 7) {
                    SetCarisumaMap(unit->cellX, unit->cellY, 0x04000000, 3, 0U);
                    result = SetCarisumaMap(unit->cellX, unit->cellY, 0x04000000, 3, 1U);
                }
            }
        }
        i += 1;
        unit++;
    } while (i < 0x42);
    return result;
}
