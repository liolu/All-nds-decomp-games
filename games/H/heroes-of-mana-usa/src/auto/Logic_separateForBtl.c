/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    void (*fn)(Unit *, s32);
    u8 pad[0x10];
} LogicEntry;

extern s32 gFreeBattleUnitLogicCount;
extern LogicEntry gFreeBattleLogicHitTable[];
extern s32 gUnitLogicCount;
extern LogicEntry gUnitLogicDamageTable[];
s32 GetLogicNo();

void Logic_separateForBtl(Unit *unit, s32 attackerNo) {
    s32 logicNo = GetLogicNo();
    if (logicNo == 0) {
        return;
    }
    if (unit->unk_0_1) {
        return;
    }
    if (gBattle->eventRunning) {
        return;
    }
    if (unit->unitNo == attackerNo) {
        return;
    }
    if (gBattle->isFreeBattle) {
        if (logicNo < gFreeBattleUnitLogicCount) {
            if (gFreeBattleLogicHitTable[logicNo].fn != NULL) {
                gFreeBattleLogicHitTable[logicNo].fn(unit, attackerNo);
            }
        }
    } else {
        if (logicNo < gUnitLogicCount) {
            if (gUnitLogicDamageTable[logicNo].fn != NULL) {
                gUnitLogicDamageTable[logicNo].fn(unit, attackerNo);
            }
        }
    }
}
