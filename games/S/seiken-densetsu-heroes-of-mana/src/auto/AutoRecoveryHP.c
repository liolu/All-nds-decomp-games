/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void PutOneDamageHpRecover(Unit *u, s32 heal, s32 a, s32 b);
void PutOneHITmark(Unit *u, s32 mark, s32 a);
void redrawUnitConditionHpKazu(s32 hp);
extern DisplayWork *gDisplay;

void AutoRecoveryHP(void) {
    s32 i;
    Unit *unit;
    s32 heal;
    s32 timer;
    s32 newHp;
    s32 oldHp2;
    s32 newHp2;
    s32 oldHp3;
    s32 newHp3;
    s32 hp;
    u32 selected;

    unit  = gUnits;
    timer = gBattle->recoveryTimer;
    if (gBattle->eventRunning) {
        return;
    }
    timer -= gDisplay->frameStep;
    if (timer > 0) {
        gBattle->recoveryTimer = timer;
        return;
    }
    gBattle->recoveryTimer = 60;
    for (i = 0; i < 0x42; i++, unit++) {
        if (!unit->active || unit->status == NULL || unit->status->dead) {
            continue;
        }
        heal = 0;
        if (unit->effectFlags & 0x100) {
            hp    = unit->status->hp;
            newHp = hp + 5;
            if (newHp > unit->status->maxHp) {
                newHp = unit->status->maxHp;
            }
            unit->status->hp = newHp;
            heal             = newHp - hp;
        }
        if (unit->effectFlags & 0x2000000) {
            oldHp2 = unit->status->hp;
            if (gGameData->nations[unit->nation].skillFlags & 0x80) {
                newHp2 = oldHp2 + 10;
            } else {
                newHp2 = oldHp2 + 5;
            }
            if (newHp2 > unit->status->maxHp) {
                newHp2 = unit->status->maxHp;
            }
            unit->status->hp = newHp2;
            heal += newHp2 - oldHp2;
        }
        if (unit->effectFlags & 0x4000000) {
            oldHp3 = unit->status->hp;
            newHp2 = oldHp3 + 10;
            if (newHp2 > unit->status->maxHp) {
                newHp2 = unit->status->maxHp;
            }
            unit->status->hp = newHp2;
            heal += newHp2 - oldHp3;
        }
        if (heal != 0) {
            PutOneDamageHpRecover(unit, heal, 1, 0);
            PutOneHITmark(unit, 0x13, 0);
            selected = gBattle->selectedUnit;
            if (i == selected && gBattle->inputMode == 2) {
                redrawUnitConditionHpKazu(gUnits[selected].status->hp);
            }
        }
    }
}
