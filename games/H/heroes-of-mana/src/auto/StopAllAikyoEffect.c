/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void OS_FreeToHeap(u32, s32, void *);
void AikyoEffect_Stop(s32);

void StopAllAikyoEffect(void) {
    EffectRequest *e;
    EffectRequest **link;
    EffectRequest *next;

    e    = gBattle->effectQueue;
    link = &gBattle->effectQueue;
    while (e != NULL) {
        if (e->effectKey != 0) {
            next = e->next;
            AikyoEffect_Stop(e->effectKey);
            *link = next;
        } else {
            if (e->targets != NULL) {
                OS_FreeToHeap(0, -1, e->targets);
                e->targets = NULL;
            }
            *link = e->next;
            if (e != NULL) {
                OS_FreeToHeap(0, -1, e);
            }
        }
        e = *link;
    }
}
