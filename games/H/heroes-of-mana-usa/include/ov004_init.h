#ifndef OV004_INIT_H
#define OV004_INIT_H

#include "m2c.h"

struct ObjectStorage {
    u32 registration[3];
    u8 object[0x640];
    s32 values[3];
};

namespace storage {
    extern "C" ObjectStorage gAikyoEffectManager;
}

extern "C" {
extern ObjectStorage gAikyoEffectManager;
extern u32 gAikyoEffectImages[];
void *AikyoEffect_DestructManager(void *);
void __register_global_object(void *, void *(*) (void *), u32 *);
}

#endif
