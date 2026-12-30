#include "game_state.h"
#include "m2c.h"

extern u8 gVsSettings[];
extern u16 sVersusLossCountsA[];
extern u16 sVersusLossCountsB[];

void Scenario100_OnUnitDeathVS(Unit *unit) {
    s32 i;
    Unit *other;
    u32 nationNo;

    nationNo = unit->nation;
    if (nationNo >= 2U) {
        return;
    }
    if (unit->param != NULL && unit->param->type == 5) {
        sVersusLossCountsA[nationNo] += 1;
    }
    sVersusLossCountsB[unit->nation] += 1;
    switch (gVsSettings[2]) {
        case 0:
            for (i = 0, other = gUnits; i < 0x42; i++, other++) {
                if (other->active && other->status != NULL && !other->status->dead && unit != other &&
                    other->nation == unit->nation) {
                    break;
                }
            }
            if (i != 0x42) {
                return;
            }
            if (unit->isEnemy) {
                gBattle->vsResult = 1;
                return;
            }
            gBattle->vsResult = 2;
            return;
        case 1:
            if (!unit->isShip) {
                return;
            }
            if (unit->isEnemy) {
                gBattle->vsResult = 1;
                return;
            }
            gBattle->vsResult = 2;
            return;
        case 2:
            if (unit->param == NULL) {
                return;
            }
            if (unit->param->type != 5) {
                return;
            }
            for (i = 0, other = gUnits; i < 0x42; i++, other++) {
                if (other->active && other->status != NULL && !other->status->dead && unit != other &&
                    other->nation == unit->nation && other->param != NULL && other->param->type == 5) {
                    break;
                }
            }
            if (i != 0x42) {
                return;
            }
            if (unit->isEnemy) {
                gBattle->vsResult = 1;
                return;
            }
            gBattle->vsResult = 2;
            return;
        case 3:
            if (unit->param == NULL) {
                return;
            }
            if (unit->param->type != 5) {
                return;
            }
            if (unit->isEnemy) {
                gBattle->vsResult = 1;
                return;
            }
            gBattle->vsResult = 2;
            return;
        default:
            return;
    }
}
