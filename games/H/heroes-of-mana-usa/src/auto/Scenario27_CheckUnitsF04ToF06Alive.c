#include "game_state.h"
#include "m2c.h"

s32 GetUnitStatus(s32);

s32 Scenario27_CheckUnitsF04ToF06Alive(void) {
    s32 aliveCount;

    aliveCount = 0;
    if ((GetUnitStatus(0xF04) == 3) || (GetUnitStatus(0xF04) == 2)) {
        aliveCount += 1;
    }
    if ((GetUnitStatus(0xF05) == 3) || (GetUnitStatus(0xF05) == 2)) {
        aliveCount += 1;
    } else {
        aliveCount = 0;
    }
    if ((GetUnitStatus(0xF06) == 3) || (GetUnitStatus(0xF06) == 2)) {
        aliveCount += 1;
    } else {
        aliveCount = 0;
    }
    if (aliveCount != 3) {
        return 0;
    }
    gBattle->scriptVar5 |= 8;
    gBattle->scriptVar5 |= 0x10;
    gBattle->scriptVar5 |= 0x20;
    return 1;
}
