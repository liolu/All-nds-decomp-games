#include "m2c.h"

struct VObject {
    virtual void vfunc_00();
    virtual void DeleteDtor();
    virtual void vfunc_08();
    virtual void Unload();
};

struct EffectManager {
    u8 unk_000[0x64c];
    s32 capacity;
    s32 count;
    void **scenes;
};

extern "C" {
extern EffectManager gAikyoEffectManager;
extern VObject *gAikyoEffectImages[];
extern s32 gAikyoEffectRefCounts[];
void MSL_OperatorDeleteArray(void *);
void TextureImagePool_Release(void);
void TexturePltPool_Release(void);
void GEngine_Release(void);
s32 BattleScene_GetField4(void **);
s32 AikyoEffect_IsBlocking(void);
void EffectEndCallBackForAna(void **);
void AikyoEffect_Stop(void **scene);
}

static inline s32 IsRunning(void **scene) {
    s32 i;
    for (i = 0; i < gAikyoEffectManager.count; i++) {
        if (gAikyoEffectManager.scenes[i] == scene) {
            return 1;
        }
    }
    return 0;
}

void AikyoEffect_Stop(void **scene) {
    s32 k;
    VObject *image;
    s32 i;
    void **dst;
    s32 kind;
    void **src;
    s32 tail;
    if (scene == (void **) -1) {
        return;
    }
    if (IsRunning(scene) == 0) {
        return;
    }
    BattleScene_GetField4(scene);
    if (AikyoEffect_IsBlocking() == 0) {
        EffectEndCallBackForAna(scene);
    }
    for (i = 0; i < gAikyoEffectManager.count; i++) {
        if (gAikyoEffectManager.scenes[i] == scene) {
            tail = gAikyoEffectManager.count - 1 - i;
            dst  = &gAikyoEffectManager.scenes[i];
            src  = &gAikyoEffectManager.scenes[i + 1];
            for (k = 0; k < tail; k++) {
                *dst++ = *src++;
            }
            gAikyoEffectManager.count--;
            break;
        }
    }
    kind = BattleScene_GetField4(scene);
    if (scene != NULL) {
        ((VObject *) scene)->DeleteDtor();
    }
    gAikyoEffectRefCounts[kind]--;
    if (gAikyoEffectRefCounts[kind] <= 0) {
        image = gAikyoEffectImages[kind];
        if (image != NULL) {
            image->Unload();
            if (gAikyoEffectImages[kind] != NULL) {
                gAikyoEffectImages[kind]->DeleteDtor();
            }
            gAikyoEffectImages[kind] = 0;
        }
    }
    if (gAikyoEffectManager.count > 0) {
        return;
    }
    gAikyoEffectManager.count = 0;
    MSL_OperatorDeleteArray(gAikyoEffectManager.scenes);
    gAikyoEffectManager.scenes   = 0;
    gAikyoEffectManager.capacity = 0;
    TextureImagePool_Release();
    TexturePltPool_Release();
    GEngine_Release();
}
