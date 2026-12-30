#include "m2c.h"
#include "ov004_state.h"
void BattleScene_SetLoopEnabled(s32 a, s32 b);
void BattleScene_SetLoopCount(s32 a, s32 b);
static inline s32 IsRunning(s32 effectHandle) {
    s32 i = 0;
    if (gAikyoEffectManager.sceneCount > 0) {
        do {
            s32 v = gAikyoEffectManager.scenes[i];
            if (v == effectHandle) {
                return 1;
            }
            i++;
        } while (i < gAikyoEffectManager.sceneCount);
    }
    return 0;
}

void AikyoEffect_SetLoop(s32 effectHandle, s32 loopEnabled, s32 loopCount) {
    if (effectHandle == -1) {
        return;
    }
    if (IsRunning(effectHandle) == 0) {
        return;
    }
    BattleScene_SetLoopEnabled(effectHandle, loopEnabled == 1 ? 1 : 0);
    BattleScene_SetLoopCount(effectHandle, loopCount);
}
