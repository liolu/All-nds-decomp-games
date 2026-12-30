#include "m2c.h"
#include "ov004_state.h"

s32 BattleScene_GetField4(s32);
s32 AikyoEffect_IsBlocking(s32);
s32 BattleScene_IsFinished(s32);
s32 onceLoopOnAna(s32, s32, s32);
void AikyoEffect_Stop(s32);

static inline s32 IsRunning(s32 scene) {
    s32 count;
    s32 *scenes;
    s32 i = 0;
    count = gAikyoEffectManager.sceneCount;
    if (count > 0) {
        scenes = gAikyoEffectManager.scenes;
        do {
            {
                s32 entry = scenes[i];
                if (entry == scene) {
                    return 1;
                }
            }
            i++;
        } while (i < count);
    }
    return 0;
}

void AikyoEffect_WaitAndStop(s32 scene) {
    s32 found;
    s32 i;
    s32 isBlocking;
    s32 blocking;
    s32 count;
    if (scene == -1) {
        return;
    }
    found = IsRunning(scene);
    if (found == 0) {
        return;
    }
    blocking = AikyoEffect_IsBlocking(BattleScene_GetField4(scene));
    if (blocking == 1) {
        blocking = 1;
    } else {
        blocking = 0;
    }
    if (blocking != 0) {
        isBlocking = 1;
    } else {
        isBlocking = 0;
    }
    if (BattleScene_IsFinished(scene) == 0) {
        do {
            s32 flag1 = isBlocking == 0 ? 1 : 0;
            s32 flag0 = isBlocking == 0 ? 1 : 0;
            if (onceLoopOnAna(flag0, flag1, 0x1f) != 1) {
                break;
            }
        } while (BattleScene_IsFinished(scene) == 0);
    }
    AikyoEffect_Stop(scene);
}
