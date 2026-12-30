/* compiler: 2.0/sp1p5 */
/* compiler: 2.0/sp1p5 */
#include "m2c.h"
typedef struct {
    u16 refCount;
    s32 image;
    s32 key;
} PoolEntry;
typedef struct {
    s32 unk_00;
    s32 capacity;
    s32 count;
    PoolEntry *entries;
} Pool;
s32 TextureImagePool_LowerBound(Pool *, s32);
PoolEntry *MSL_OperatorNewArray(s32);
void MSL_OperatorDeleteArray(PoolEntry *);
void TextureImagePool_Insert(Pool *pool, s32 image, s32 key) {
    s32 index;
    PoolEntry *grown;
    s32 moved;
    PoolEntry *from, *to;
    s32 oldCount, i, j;
    PoolEntry *dstEnd, *srcEnd;
    index = TextureImagePool_LowerBound(pool, key);
    if (index < 0) {
        return;
    }
    if (index > pool->count) {
        return;
    }
    if (pool->capacity < pool->count + 1) {
        s32 newCapacity = pool->capacity + (pool->capacity >> 1);
        if (newCapacity <= pool->count + 1) {
            newCapacity = pool->count + 1;
        }
        grown    = MSL_OperatorNewArray(newCapacity * 12);
        oldCount = pool->count;
        from     = pool->entries;
        to       = grown;
        for (i = 0; i < oldCount; i++) {
            PoolEntry *src = from++;
            PoolEntry *dst = to++;
            dst->refCount  = src->refCount;
            dst->image     = src->image;
            dst->key       = src->key;
        }
        MSL_OperatorDeleteArray(pool->entries);
        pool->capacity = newCapacity;
        pool->entries  = grown;
    }
    moved = pool->count - index;
    {
        s32 last = moved - 1;
        s32 next = index + 1;
        grown    = pool->entries;
        dstEnd   = grown + next;
        srcEnd   = grown + index;
        srcEnd += last;
        dstEnd += last;
    }
    for (j = 0; j < moved; j++) {
        PoolEntry *src = srcEnd--;
        PoolEntry *dst = dstEnd--;
        dst->refCount  = src->refCount;
        dst->image     = src->image;
        dst->key       = src->key;
    }
    {
        PoolEntry *entry = &pool->entries[index];
        entry->refCount  = 1;
        entry->image     = image;
        entry->key       = key;
    }
    pool->count += 1;
}
