/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
extern u8 *GetUnitForAttack(Unit *, s32, s32 *, s32 *, s32, s32);
extern void StockAikyoEffectWithAttackID(s32, s32, s32, s32, u8 *, s32);
extern void TrsAikyoEffectToChild(s32, s32, s32, s32, u8 *);

void SetAikyoWaza(Unit *unit, s32 attackNo) {
    s32 targetCount;
    s32 unused;
    u8 *targets = GetUnitForAttack(unit, attackNo, &targetCount, &unused, 1, 2);
    s32 offset  = attackNo * 0x14;
    if (((AttackParam *) ((u8 *) gGameData->attackParams + offset))->attackKind == 1 && targetCount != 0) {
        s32 i;
        for (i = 0; i < targetCount; i++) {
            if (unit->targetNo == targets[i]) {
                targets[0] = unit->targetNo;
                break;
            }
        }
    }
    StockAikyoEffectWithAttackID(attackNo, ((AttackParam *) ((u8 *) gGameData->attackParams + offset))->effectNo, unit->unitNo,
                                 targetCount, targets, unit->attackSerial);
    if (gBattle->isMultiplayer != 0 && gBattle->isChild == 0) {
        TrsAikyoEffectToChild(attackNo, ((AttackParam *) ((u8 *) gGameData->attackParams + offset))->effectNo, unit->unitNo,
                              targetCount, targets);
        unit->sendState = 0;
    }
}
