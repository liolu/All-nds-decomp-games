/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
typedef struct AttackType {
    u32 unk_0;
    u32 type : 6;
} AttackType;
extern s32 checkHookStatus(s32);
extern Unit *GetShipAooSt(void);

s32 IsItEnemy(Unit *unit, s32 idx) {
    u32 nation;
    s32 v;
    if (idx == -1) {
        return 0;
    }
    nation = gUnits[idx].nation;
    if (nation > 4) {
        return 0;
    }
    if (nation == 4) {
        Unit *ship;
        if (checkHookStatus(idx) == -1) {
            return 0;
        }
        ship = GetShipAooSt();
        if (ship == 0) {
            return 0;
        }
        if (ship->anchorState != 2) {
            return 0;
        }
        idx = ship->unitNo;
    }
    if (unit->status == 0) {
        return 0;
    }
    if (gGameData->conditions->entries[unit->status->condition].effectClass == 4) {
        v = gUnits[idx].isEnemy;
    } else {
        v = gUnits[idx].isEnemy ^ 1;
    }
    if (unit->attackParam != 0) {
        if ((u32) (((AttackType *) unit->attackParam)->type - 0x15) <= 1) {
            v ^= 1;
        }
    }
    return v == unit->isEnemy;
}
