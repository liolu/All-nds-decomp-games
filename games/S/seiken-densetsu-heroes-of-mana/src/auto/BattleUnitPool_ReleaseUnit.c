#include "m2c.h"

typedef struct PoolEntry {
    void *unit;
    s32 tailCount;
} PoolEntry;

typedef struct UnitCache {
    u8 unk_00[8];
    s32 count;
    PoolEntry *entries;
} UnitCache;

void BattleUnitPool_ReleaseUnit(UnitCache *pool, void *unit) {
    s32 tailCount;
    PoolEntry *dst;
    s32 k;
    PoolEntry *src;
    void *moved;
    s32 i = 0;
    PoolEntry *entry;
    s32 off;
    PoolEntry *from;
    PoolEntry *to;
    if (pool->count <= 0) {
        return;
    }
    off = 0;
    do {
        if (pool->entries[i].unit == unit) {
            entry = (PoolEntry *) ((u8 *) pool->entries + off);
            entry->tailCount -= 1;
            if (entry->tailCount <= 0) {
                if (pool->entries[i].unit != 0) {
                    (*(void (**)(void *))(*(u8 **) pool->entries[i].unit + 4))(pool->entries[i].unit);
                }
                if (i < 0) {
                    return;
                }
                if (i >= pool->count) {
                    return;
                }
                tailCount = pool->count - 1 - i;
                dst       = pool->entries + i;
                src       = pool->entries + (i + 1);
                k         = 0;
                if (tailCount > 0) {
                    do {
                        from  = src;
                        moved = src->unit;
                        src++;
                        to        = dst;
                        dst->unit = moved;
                        dst++;
                        k++;
                        to->tailCount = from->tailCount;
                    } while (k < tailCount);
                }
                pool->count -= 1;
                return;
            }
        }
        i++;
        off += 8;
    } while (i < pool->count);
}
