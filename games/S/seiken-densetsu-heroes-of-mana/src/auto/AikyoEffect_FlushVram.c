#include "m2c.h"
#include "ov004_state.h"

s32 TextureMemory_GetInstancePtr();
s32 TextureMemory_SetDeferred(s32, s32);
s32 TextureMemory_FlushTransfers();

void AikyoEffect_FlushVram(s32 deferred) {
    s32 deferredFlag;
    s32 textureMemory;

    if ((s32) gAikyoEffectManager.sceneCount <= 0) {
        return;
    }
    textureMemory = TextureMemory_GetInstancePtr();
    if (deferred != 0) {
        deferredFlag = 1;
    } else {
        deferredFlag = 0;
    }
    TextureMemory_SetDeferred(textureMemory, deferredFlag);
    TextureMemory_GetInstancePtr();
    TextureMemory_FlushTransfers();
}
