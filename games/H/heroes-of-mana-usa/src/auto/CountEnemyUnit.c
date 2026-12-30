/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 CountEnemyUnit(void) {
    Unit *unit   = gUnits;
    u32 myNation = gBattle->myNation;
    s32 count    = 0;
    s32 i;
    s32 enemyNation1, enemyNation2;
    if (myNation == 0 || myNation == 2) {
        enemyNation1 = 1;
        enemyNation2 = 3;
    } else {
        enemyNation1 = 0;
        enemyNation2 = 2;
    }
    for (i = 0; i < 0x42; i++, unit++) {
        if (unit->active) {
            u32 nation = unit->nation;
            if (nation == enemyNation1 || nation == enemyNation2) {
                count++;
            }
        }
    }
    return count;
}
