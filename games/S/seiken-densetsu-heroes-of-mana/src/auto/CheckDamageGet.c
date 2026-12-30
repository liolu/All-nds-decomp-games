/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void changeAnimationObj(Unit *unit, s32 anim, u32 arg);

s32 CheckDamageGet(Unit *unit) {
    s32 result;
    if (unit->turning) {
        result = 0;
    } else if (unit->unk_C_8 != 0) {
        unit->unk_C_8 = 0;
        if (gBattle->eventRunning) {
            unit->flashFrames = 3;
            result            = 0;
        } else {
            switch (unit->action) {
                case 0:
                case 5:
                case 6:
                    unit->action = 0x14;
                    switch (unit->unk_C_8) {
                        case 3:
                            changeAnimationObj(unit, 8, unit->dir);
                            break;
                        default:
                            changeAnimationObj(unit, 7, unit->dir);
                            break;
                    }
                    unit->animOnce    = 1;
                    unit->actionTimer = 1;
                    result            = 1;
                    break;
                default:
                    result = 0;
                    break;
            }
        }
    } else {
        result = 0;
    }
    return result;
}
