/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 GetLogicNo();
extern s32 gUnitLogicCount;
extern u8 gUnitLogicIdleTable[];
extern s32 gFreeBattleUnitLogicCount;
extern u8 gFreeBattleLogicIdleTable[];

void Logic_separate(void *unit) {
    s32 (*func)(s32);
    s32 (*func2)(s32);
    s32 logicNo;

    logicNo = GetLogicNo();
    if (logicNo != 0) {
        if (gBattle->isFreeBattle != 0) {
            if (logicNo < (s32) gFreeBattleUnitLogicCount) {
                func = *(s32(**)(s32))(&gFreeBattleLogicIdleTable[logicNo * 0x14]);
                if (func != NULL) {
                    func(unit);
                }
            }
        } else if (logicNo < (s32) gUnitLogicCount) {
            func2 = *(s32(**)(s32))(&gUnitLogicIdleTable[logicNo * 0x14]);
            if (func2 != NULL) {
                func2(unit);
            }
        }
    }
}
