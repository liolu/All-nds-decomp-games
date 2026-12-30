/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

extern void SetAndGoLoopFlag(EffectRequest *, s32, s32);

void SetLoopFlagAikyoEffect(s32 effectNo2, s32 unitNo2, s32 loopFlag, s32 loopFlag2) {
    EffectRequest *effect;

    effect = gBattle->effectQueue;
    if (effect != NULL) {
        do {
            if ((effectNo2 == -1) && (unitNo2 == -1)) {
                SetAndGoLoopFlag(effect, loopFlag, loopFlag2);
            } else {
                if (effectNo2 == effect->effectNo) {
                    if (unitNo2 == -1) {
                        SetAndGoLoopFlag(effect, loopFlag, loopFlag2);
                    } else if (unitNo2 == effect->unitNo) {
                        SetAndGoLoopFlag(effect, loopFlag, loopFlag2);
                    }
                }
            }
            if ((unitNo2 == effect->unitNo) && (effectNo2 == -1)) {
                SetAndGoLoopFlag(effect, loopFlag, loopFlag2);
            }
            effect = effect->next;
        } while (effect != NULL);
    }
}
