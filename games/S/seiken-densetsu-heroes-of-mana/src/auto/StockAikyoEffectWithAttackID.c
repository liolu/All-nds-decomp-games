/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
EffectRequest *StockAikyoEffect(s32 actionNo, s32 effectNo, s32 unitNo, s32 targetCount, s32 targets);
void StockAikyoEffectWithAttackID(s32 actionNo, s32 effectNo, s32 unitNo, s32 targetCount, s32 targets, s32 attackId) {
    EffectRequest *request = StockAikyoEffect(actionNo, effectNo, unitNo, targetCount, targets);
    request->hasAttackId   = 1;
    request->attackId      = attackId;
}
