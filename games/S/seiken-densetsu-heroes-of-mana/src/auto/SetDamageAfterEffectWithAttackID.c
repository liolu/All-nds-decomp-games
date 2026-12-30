/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct AttackHit {
    s32 attackerNo;
    s16 targetNo;
    s16 attackNo;
    s32 unk_8;
} AttackHit;

void SetDamagePutWithID(AttackHit *, s32);

void SetDamageAfterEffectWithAttackID(s32 attackNo, s32 unitNo, s32 targetCount, u8 *targets, s32 skipSelf, s32 serial) {
    AttackHit hit;
    s32 selfHit;
    s32 i;
    s32 k;
    s32 unitOffset;
    s32 attackOffset;

    selfHit = 0;
    if (gBattle->isMultiplayer && gBattle->isChild) {
        return;
    }
    if (gUnits[unitNo].active == 0) {
        return;
    }
    unitOffset     = unitNo * 0x110;
    attackOffset   = attackNo * 0x14;
    hit.attackerNo = unitNo;
    hit.attackNo   = attackNo;
    if (((AttackParam *) ((u8 *) gGameData->attackParams + attackOffset))->attackKind == 1 && targetCount != 0) {
        for (i = 0; i < targetCount; i++) {
            if (((Unit *) ((u8 *) gUnits + unitOffset))->targetNo == targets[i]) {
                targets[0] = (&gUnits[0].targetNo)[unitOffset];
                break;
            }
        }
        targetCount = 1;
    }
    if (((AttackParam *) ((u8 *) gGameData->attackParams + attackOffset))->effectType == 0xA) {
        hit.targetNo = unitNo;
        SetDamagePutWithID(&hit, serial);
        selfHit = 1;
    }
    if (skipSelf == 1) {
        selfHit = 0;
    }
    if (selfHit == 0) {
        for (k = 0; k < targetCount; k++) {
            hit.targetNo = targets[k];
            SetDamagePutWithID(&hit, serial);
        }
    }
}
