#include "m2c.h"

typedef struct BattleUnitVtable {
    s32 (*Destruct)(void);
    s32 (*DeleteDtor)(void);
    s32 (*GetUnitIndex)(void *);
} BattleUnitVtableT;

typedef struct {
    BattleUnitVtableT *vtable;
} UnitObject;

typedef struct {
    UnitObject *unit;
    s32 refCount;
} PoolEntry;

typedef struct {
    s32 unk_00;
    s32 capacity;
    s32 count;
    PoolEntry *entries;
} UnitCache;

UnitObject *MSL_OperatorNew(s32);
PoolEntry *MSL_OperatorNewArray(s32);
void MSL_OperatorDeleteArray(PoolEntry *);
UnitObject *BattleUnit_Construct(UnitObject *, s32, s32);

UnitObject *BattleUnitPool_Acquire(UnitCache *pool, s32 unitNo, s32 camera) {
    s32 i;
    UnitObject *unit;
    s32 needed;
    s32 newCapacity;
    PoolEntry *newEntries;
    PoolEntry *src;
    PoolEntry *dst;
    s32 oldCount;
    s32 j;
    s32 index;
    PoolEntry *entry;
    PoolEntry *from;
    PoolEntry *to;
    UnitObject *moved;
    PoolEntry *slot;

    for (i = 0; i < pool->count; i++) {
        if (unitNo == pool->entries[i].unit->vtable->GetUnitIndex(pool->entries[i].unit)) {
            entry = pool->entries + i;
            entry->refCount += 1;
            return pool->entries[i].unit;
        }
    }
    unit = MSL_OperatorNew(0xc0);
    if (unit != 0) {
        unit = BattleUnit_Construct(unit, unitNo, camera);
    }
    needed = pool->count + 1;
    if (pool->capacity < needed) {
        newCapacity = pool->capacity + (pool->capacity >> 1);
        if (newCapacity <= needed) {
            newCapacity = needed;
        }
        newEntries = MSL_OperatorNewArray(newCapacity * 8);
        oldCount   = pool->count;
        dst        = newEntries;
        src        = pool->entries;
        j          = 0;
        if (oldCount > 0) {
            do {
                from  = src;
                moved = src->unit;
                src++;
                to        = dst;
                dst->unit = moved;
                dst++;
                j++;
                to->refCount = from->refCount;
            } while (j < oldCount);
        }
        MSL_OperatorDeleteArray(pool->entries);
        pool->capacity = newCapacity;
        pool->entries  = newEntries;
    }
    index            = pool->count;
    pool->count      = index + 1;
    slot             = pool->entries;
    slot[index].unit = unit;
    slot             = &slot[index];
    slot->refCount   = 1;
    return unit;
}
