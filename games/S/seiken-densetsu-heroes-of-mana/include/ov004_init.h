#ifndef OV004_INIT_H
#define OV004_INIT_H

#include "m2c.h"

struct ObjectStorage {
    u32 registration[3];
    u8 object[0x640];
    s32 values[3];
};

namespace storage {
    extern "C" ObjectStorage data_ov004_020cabf0;
}

extern "C" {
extern ObjectStorage data_ov004_020cabf0;
extern u32 data_ov004_020cabfc[];
void *AikyoEffect_DestructManager(void *);
void __register_global_object(void *, void *(*) (void *), u32 *);
}

#endif
