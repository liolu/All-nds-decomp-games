/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

extern DisplayWork *gDisplay;
void OneAooGetDamage(Unit *unit, s32 attacker);
void PutOneDamageHpRecover(Unit *unit, s32 damage, s32 attacker, s32 b);
void Obj2DeadStatus(Unit *unit, s32 attacker);
void Status2Normal(Unit *unit);

void UnitStatusEffect(Unit *unit) {
    s32 hp;
    int timeLeft;
    ConditionParam *condition;
    int oldTime;
    s32 damage;
    int period;
    UnitStatus *status;
    int damageRate;

    status    = unit->status;
    condition = &gGameData->conditions->entries[status->condition];
    if (condition->duration == 0 || unit->status->dead) {
        return;
    }

    if (gBattle->eventRunning) {
        return;
    }
    oldTime = timeLeft = unit->status->conditionTimer;
    timeLeft -= gDisplay->frameStep;
    damageRate = condition->damageRate;
    if (damageRate != 0) {
        period = damageRate * 60;
        if (timeLeft / period != oldTime / period || timeLeft <= 0) {
            if (!(gBattle->isMultiplayer && gBattle->isChild)) {
                hp     = unit->status->hp;
                damage = (unit->status->maxHp * damageRate) / 100u;
                hp -= damage;
                if (hp < 0) {
                    hp = 0;
                }
                unit->status->hp = hp;
                OneAooGetDamage(unit, 1);
                PutOneDamageHpRecover(unit, damage, 0, 0);
                if (unit->isMine && unit->isShip) {
                    gGameData->result->damageTotal += damage;
                    if (gGameData->result->damageTotal > 0x270f) {
                        gGameData->result->damageTotal = 0x270f;
                    }
                }
                if (unit->status->hp == 0) {
                    Obj2DeadStatus(unit, -1);
                }
            }
        }
    }
    if (timeLeft <= 0) {
        Status2Normal(unit);
    }
    unit->status->conditionTimer = timeLeft;
}
