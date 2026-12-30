/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void SetDamageAfterEffectWithAttackID(s32, s32, s32, s32, s32, s32);

void SetDamageAfterEffect(s32 attackNo, s32 unitNo, s32 targetCount, s32 targets, s32 skipSelf) {
    if (!(gBattle->isMultiplayer && gBattle->isChild)) {
        if (gUnits[unitNo].active) {
            SetDamageAfterEffectWithAttackID(attackNo, unitNo, targetCount, targets, skipSelf, gUnits[unitNo].attackSerial);
        }
    }
}
