/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 GetLogicNo(Unit *unit) {
    s32 logicNo;
    UnitStatus *status = unit->status;
    if (status == NULL) {
        return 0;
    }
    logicNo = status->logicNo;
    if (status->extraLogic) {
        logicNo += 10;
    } else {
        if (gBattle->isMultiplayer && unit->nation <= 1) {
            return logicNo;
        }
        if (gBattle->myNation != unit->nation) {
            logicNo += 5;
        }
    }
    return logicNo;
}
