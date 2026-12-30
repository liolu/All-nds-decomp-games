/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
typedef struct {
    s32 (*fn)(Unit *);
    u8 pad[0x10];
} LogicEntry;
extern s32 gFreeBattleUnitLogicCount;
extern LogicEntry gFreeBattleLogicSkillTable[];
extern s32 gUnitLogicCount;
extern LogicEntry gUnitLogicWazaTable[];
s32 GetLogicNo(Unit *);
void SetUseWaza(Unit *, s32, s32);
void Logic_separateForSelWaza(Unit *unit) {
    s32 logicNo = GetLogicNo(unit);
    s32 wazaNo;
    if (logicNo != 0 && unit->status != 0 && unit->status->dead == 0) {
        if (gBattle->isFreeBattle != 0) {
            if (logicNo < gFreeBattleUnitLogicCount) {
                if (gFreeBattleLogicSkillTable[logicNo].fn != 0) {
                    wazaNo = gFreeBattleLogicSkillTable[logicNo].fn(unit);
                    if (wazaNo == -1) {
                        SetUseWaza(unit, 0, 0);
                    } else {
                        SetUseWaza(unit, wazaNo, unit->status->attackIds_arr[wazaNo]);
                    }
                }
            }
        } else {
            if (logicNo < gUnitLogicCount) {
                if (gUnitLogicWazaTable[logicNo].fn != 0) {
                    wazaNo = gUnitLogicWazaTable[logicNo].fn(unit);
                    if (wazaNo == -1) {
                        SetUseWaza(unit, 0, 0);
                    } else {
                        SetUseWaza(unit, wazaNo, unit->status->attackIds_arr[wazaNo]);
                    }
                }
            }
        }
    }
}
