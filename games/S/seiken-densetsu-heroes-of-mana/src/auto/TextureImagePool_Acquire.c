#include "m2c.h"
s32 TextureImagePool_FindIndex(void);
typedef struct {
    u16 refCount;
    u16 pad;
    s32 image;
    s32 key;
} PoolEntry;
typedef struct {
    s32 unk_00;
    s32 capacity;
    s32 count;
    PoolEntry *entries;
} Pool;
s32 TextureImagePool_Acquire(Pool *pool) {
    s32 i = TextureImagePool_FindIndex();
    if (i >= pool->count) {
        return 0;
    }
    pool->entries[i].refCount += 1;
    return pool->entries[i].image;
}
