/* Shared state of ov004_state: structures used by several source files. */
#ifndef OV004_STATE_H
#define OV004_STATE_H

#include "m2c.h"

/* refcounted singleton plus class entry */
typedef struct TextureMemoryHolder {
    s32 refCount;
    void *instance;
    void *classVtable;
} TextureMemoryHolder;

/* refcounted singleton plus class entry */
typedef struct TextureImagePoolHolder {
    void *instance;
    s32 refCount;
    void *classVtable;
} TextureImagePoolHolder;

/* refcounted singleton plus class entry */
typedef struct TexturePltPoolHolder {
    void *instance;
    s32 refCount;
    void *classVtable;
} TexturePltPoolHolder;

/* refcounted singleton plus class entry */
typedef struct GEngineHolder {
    s32 refCount;
    void *instance;
    void *classVtable;
} GEngineHolder;

/* refcounted singleton plus class entry */
typedef struct BattleUnitPoolHolder {
    void *instance;
    s32 refCount;
    void *classVtable;
} BattleUnitPoolHolder;

/* list of running battle effect scenes */
typedef struct AikyoEffectManager {
    u8 pad_0[0x650];
    s32 sceneCount;
    s32 *scenes;
} AikyoEffectManager;

/* shared globals */
extern AikyoEffectManager gAikyoEffectManager;
extern BattleUnitPoolHolder gBattleUnitPoolHolder;
extern GEngineHolder gGEngineHolder;
extern TextureImagePoolHolder gTextureImagePoolHolder;
extern TextureMemoryHolder gTextureMemoryHolder;
extern TexturePltPoolHolder gTexturePltPoolHolder;

#endif
