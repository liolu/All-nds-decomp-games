/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

typedef struct PoolEntry {
    u16 refCount;
    u16 pad;
    s32 palette;
    s32 key;
} PoolEntry;

typedef struct Pool {
    s32 unk_00;
    s32 capacity;
    s32 count;
    PoolEntry *entries;
} Pool;

static inline void CopyEntry(PoolEntry *dst, PoolEntry *src) {
    dst->refCount = src->refCount;
    dst->palette  = src->palette;
    dst->key      = src->key;
}

s32 TexturePltPool_ReleasePalette(Pool *pool, s32 palette) {
    PoolEntry *src;
    s32 j;
    PoolEntry *base;
    PoolEntry *entry;
    s32 n;
    PoolEntry *dst;
    s32 i;
    i = 0;
    if (i < pool->count) {
        base  = pool->entries;
        entry = base;
        do {
            if (entry->palette == palette) {
                base[i].refCount--;
                if (base[i].refCount == 0) {
                    if (i >= 0 && i < pool->count) {
                        src = &pool->entries[i + 1];
                        n   = pool->count - 1 - i;
                        dst = &pool->entries[i];
                        for (j = 0; j < n; j++) {
                            CopyEntry(dst++, src++);
                        }
                        pool->count--;
                        return 1;
                    }
                    return 0;
                }
                return 0;
            }
            i++;
            entry++;
        } while (i < pool->count);
    }
    return 0;
}
