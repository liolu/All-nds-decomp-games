#include "m2c.h"

typedef struct EffectManagerState {
    u8 unk_000[0x650];
    s32 sceneCount;
    s32 *scenes;
    s32 pendingFrames;
    u8 busy;
} EffectManagerState;

s32 TextureMemory_GetInstancePtr(void);
void TextureMemory_SetDeferred(s32, s32);
s32 GEngine_GetInstancePtr(void);
void GEngine_SetAlphaBlend(s32, s32);
void GEngine_SetAlphaTest(s32, s32, s32);
void GEngine_SetMatrixMode(s32, s32);
void GEngine_PushMatrix(s32);
void GEngine_PopMatrix(s32);
void GEngine_Scale(s32, s32, s32, s32, s32, s32, s32);
void GEngine_UnbindTexture(s32);
s32 BattleScene_GetField4(s32);
void BattleScene_Update(s32);
s32 BattleScene_IsFinished(s32);
void BattleScene_Draw(s32, s32);
s32 AikyoEffect_IsBlocking(void);
void AikyoEffect_Stop(s32);
extern EffectManagerState gAikyoEffectManager;

void AikyoEffect_DrawAndUpdateAll(s32 draw) {
    s32 engine;
    s32 textureMemory;
    s32 deferred;
    s32 frame;
    s32 i;
    s32 j;

    if (gAikyoEffectManager.sceneCount <= 0) {
        return;
    }
    textureMemory = TextureMemory_GetInstancePtr();
    if (draw != 0) {
        deferred = 1;
    } else {
        deferred = 0;
    }
    TextureMemory_SetDeferred(textureMemory, deferred);
    if (draw != 0) {
        engine = GEngine_GetInstancePtr();
        GEngine_SetMatrixMode(engine, 1);
        GEngine_SetAlphaBlend(engine, 1);
        GEngine_SetAlphaTest(engine, 1, 0);
        GEngine_UnbindTexture(engine);
        GEngine_PushMatrix(engine);
        GEngine_Scale(engine, 0x2000, 0x2000, 0x2000, 0x2000, 0x2000, 0x2000);
        for (i = 0; i < gAikyoEffectManager.sceneCount; i++) {
            BattleScene_Draw(gAikyoEffectManager.scenes[i], engine);
        }
        GEngine_PopMatrix(engine);
    }
    for (frame = 0; frame < gAikyoEffectManager.pendingFrames; frame++) {
        for (j = 0; j < gAikyoEffectManager.sceneCount; j++) {
            if (BattleScene_IsFinished(gAikyoEffectManager.scenes[j]) != 0) {
                if (gAikyoEffectManager.busy == 0) {
                    BattleScene_GetField4(gAikyoEffectManager.scenes[j]);
                    if (AikyoEffect_IsBlocking() == 0) {
                        AikyoEffect_Stop(gAikyoEffectManager.scenes[j]);
                        j -= 1;
                    }
                }
            } else {
                BattleScene_Update(gAikyoEffectManager.scenes[j]);
            }
        }
    }
    gAikyoEffectManager.pendingFrames = 0;
}
