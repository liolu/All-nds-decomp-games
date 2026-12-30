/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    void (*fn)(Unit *, s32);
    u8 pad[0x10];
} LogicEntry;

extern s32 gFreeBattleUnitLogicCount;
extern LogicEntry gFreeBattleLogicBlockedTable[];
extern s32 gUnitLogicCount;
extern LogicEntry gUnitLogicObstacleTable[];
s32 GetLogicNo();

void Logic_separateForObstacle(Unit *unit, s32 obstacle) {
    s32 logicNo = GetLogicNo();
    if (logicNo == 0) {
        return;
    }
    if (gBattle->eventRunning) {
        return;
    }
    if (unit->status == NULL) {
        return;
    }
    if (unit->status->dead) {
        return;
    }
    if (gBattle->isFreeBattle) {
        if (logicNo < gFreeBattleUnitLogicCount) {
            if (gFreeBattleLogicBlockedTable[logicNo].fn != NULL) {
                gFreeBattleLogicBlockedTable[logicNo].fn(unit, obstacle);
            }
        }
    } else {
        if (logicNo < gUnitLogicCount) {
            if (gUnitLogicObstacleTable[logicNo].fn != NULL) {
                gUnitLogicObstacleTable[logicNo].fn(unit, obstacle);
            }
        }
    }
}
