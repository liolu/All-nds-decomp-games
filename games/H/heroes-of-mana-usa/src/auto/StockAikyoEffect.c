/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
EffectRequest *OS_AllocFromHeap(s32, s32, s32);
void MIi_CpuClear16(s32, void *, s32);

EffectRequest *StockAikyoEffect(s16 actionNo_, s32 effectNo_, s32 unitNo_, s32 targetCount_, s32 targets_) {
    EffectRequest *request;
    EffectRequest **tail;
    EffectRequest *node;
    request = OS_AllocFromHeap(0, -1, 0x20);
    MIi_CpuClear16(0, request, 0x20);
    node = gBattle->effectQueue;
    tail = &gBattle->effectQueue;
    if (node != NULL) {
        do {
            tail = &node->next;
            node = node->next;
        } while (node != NULL);
    }
    *tail                = request;
    request->next        = NULL;
    request->effectKey   = 0;
    request->effectNo    = effectNo_;
    request->actionNo    = actionNo_;
    request->unitNo      = unitNo_;
    request->targetCount = targetCount_;
    request->targets     = (u8 *) targets_;
    return request;
}
