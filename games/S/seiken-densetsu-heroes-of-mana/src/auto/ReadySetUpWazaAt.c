/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
void Logic_separateForSelWaza(Unit *unit);
void SetUseWaza(Unit *unit, s32 slot, s32 attackId);
void ReadySetUpWazaAt(Unit *unit) {
    Logic_separateForSelWaza(unit);
    if (((AttackParamEntry *) unit->attackParam)->targetSide == 2) {
        SetUseWaza(unit, 0, unit->status->attackIds);
        if (((AttackParamEntry *) unit->attackParam)->targetSide == 2) {
            SetUseWaza(unit, 1, unit->status->attackIds_arr[1]);
        }
    }
}
