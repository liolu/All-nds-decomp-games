/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    s32 (*fn)(Unit *, s32);
    u8 pad[0x10];
} LogicEntry;
extern s32 gFreeBattleUnitLogicCount;
extern LogicEntry gFreeBattleLogicSightTable[];
extern s32 gUnitLogicCount;
extern LogicEntry gUnitLogicSiteTable[];
s32 GetLogicNo(Unit *);

s32 Logic_separateInSite(Unit *unit, s32 a) {
    s32 logicNo = GetLogicNo(unit);
    s32 result;
    if (logicNo == 0) {
        result = 0;
    } else if (gBattle->eventRunning != 0) {
        result = 0;
    } else if (unit->status == 0) {
        result = 0;
    } else if (unit->status->dead != 0) {
        result = 0;
    } else if (gBattle->isFreeBattle != 0) {
        if (logicNo >= gFreeBattleUnitLogicCount) {
            result = 0;
        } else if (gFreeBattleLogicSightTable[logicNo].fn != 0) {
            result = gFreeBattleLogicSightTable[logicNo].fn(unit, a);
        } else {
            goto z;
        }
    } else {
        if (logicNo >= gUnitLogicCount) {
            result = 0;
        } else if (gUnitLogicSiteTable[logicNo].fn != 0) {
            result = gUnitLogicSiteTable[logicNo].fn(unit, a);
        } else {
        z:
            result = 0;
        }
    }
    return result;
}
