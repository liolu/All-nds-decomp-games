/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
s32 CheckCanTargetting(Unit *);
s32 GetRnd(void);
void Logic_separate(Unit *);
void changeOccasion(s32, void *, Unit *, s32, s32);

void ObjConsiderAll(void) {
    Unit *unit;
    s32 i;
    s32 rnd;
    UnitStatus *status;

    unit = gUnits;
    if (gBattle->eventRunning == 0) {
        if (gBattle->godBeastCalling == 0) {
            i = 0;
            do {
                if (unit->active != 0) {
                    if (CheckCanTargetting(unit) != 0 && (status = unit->status, status != 0)) {
                        if (status->dead == 0 && unit->nation < 4 && unit->action == 0) {
                            if (gGameData->conditions->entries[status->condition].effectClass == 7) {
                                rnd = GetRnd();
                                changeOccasion(1, (u8 *) unit + 0xCC, unit, unit->cellX + 5 - (rnd & 3),
                                               unit->cellY + 5 - (GetRnd() & 3));
                            } else {
                                Logic_separate(unit);
                            }
                        }
                    }
                }
                i += 1;
                unit += 1;
            } while (i < 0x42);
        }
    }
}
