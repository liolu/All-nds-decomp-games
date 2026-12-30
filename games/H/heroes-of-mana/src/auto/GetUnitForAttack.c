/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    u32 targetSide : 3;
    u32 shape : 4;
    u32 size : 4;
    u32 unk_0_11 : 21;
    u32 unk_4[4];
} AttackRangeEntry;
typedef struct {
    u32 unk_4[2];
    u32 unk_8_0 : 10;
    u32 cannotAttack : 1;
    u32 unk_0_11 : 21;
} ConditionBits;
typedef s32 (*AtkFn)(Unit *, Unit *, s32, s32);
extern AtkFn gAttackRangeFuncs[];
extern void *OS_AllocFromHeap(u32, s32, s32);
extern s32 GetTaisouFlag(Unit *, s32);
extern s32 CheckAttackTarget(Unit *, s32, u8 *);
extern s32 CheckEfTakasa(Unit *, Unit *, AttackRangeEntry *);
extern void OS_FreeToHeap(u32, s32, void *);

u8 *GetUnitForAttack(Unit *attacker, s32 attackId, s32 *count, s32 *outDir, s32 includeNeutral, s32 rangeMode) {
    AttackRangeEntry *table;
    AtkFn *rangeFunc;
    s32 i;
    Unit *other;
    GameData *gameData;
    s32 size;
    Unit *unit;
    s32 dirBits;
    u32 shape;
    s32 dir;
    u8 *targetsObjects;
    s32 off;
    u8 *ids;
    u32 *masks;
    s32 side;
    s32 j;

    gameData       = gGameData;
    targetsObjects = NULL;
    table          = (AttackRangeEntry *) (((u8 *) gameData->attackParams) + 8);
    *outDir        = attacker->dir;
    *count         = 0;
    off            = attackId * 20;
    if (attackId == 0) {
        return targetsObjects;
    }
    if (((ConditionBits *) ((u8 *) ((u32 *) gGameData->conditions) + attacker->status->condition * 4))->cannotAttack != 0) {
        return targetsObjects;
    }
    shape = ((AttackRangeEntry *) ((u8 *) table + off))->shape;
    if (shape == 0) {
        return targetsObjects;
    }
    if (shape == 3) {
        ids    = OS_AllocFromHeap((u32) targetsObjects, (s32) targetsObjects - 1, 4);
        *ids   = attacker->unitNo;
        *count = 1;
        return ids;
    }
    side = GetTaisouFlag(attacker, attackId);
    if (attacker->param != NULL) {
        if (attacker->param->type == 7) {
            targetsObjects = (u8 *) 1;
        }
    }
    ids   = OS_AllocFromHeap(0, -1, 0x42);
    shape = ((AttackRangeEntry *) ((u8 *) table + off))->shape;
    if (shape == 7) {
        unit = gUnits;
        for (i = 0; i < 0x42; i++) {
            if (unit->active != 0 && unit->status != NULL) {
                if (unit->status->dead == 0 && unit != attacker && CheckAttackTarget(unit, side, targetsObjects) == 1) {
                    if (includeNeutral != 0 || unit->nation < 4) {
                        if (CheckEfTakasa(attacker, unit, (AttackRangeEntry *) ((u8 *) table + off)) == 1) {
                            ids[*count] = unit->unitNo;
                            *count += 1;
                        }
                    }
                }
            }
            unit++;
        }
        return ids;
    }
    rangeFunc = &gAttackRangeFuncs[shape];
    if (rangeFunc == NULL || *rangeFunc == NULL || shape >= 10 || (attacker->dir & 1) != 0) {
        *count = 0;
        if (ids != NULL) {
            OS_FreeToHeap(0, -1, ids);
        }
        return NULL;
    }
    masks = OS_AllocFromHeap(0, -1, 0x108);
    dir   = attacker->dir;
    size  = ((AttackRangeEntry *) ((u8 *) table + off))->size;
    other = gUnits;
    for (j = 0; j < 0x42; j++, other++) {
        if (other->active == 0 || other->status == NULL) {
            continue;
        }
        if (other->status->dead != 0) {
            continue;
        }
        if (other == attacker) {
            continue;
        }
        if (CheckAttackTarget(other, side, targetsObjects) != 1) {
            continue;
        }
        if (includeNeutral == 0 && other->nation >= 4) {
            continue;
        }
        if (*rangeFunc == NULL) {
            continue;
        }
        dirBits = 0;
        if (other->nation < 5 && CheckEfTakasa(attacker, other, (AttackRangeEntry *) ((u8 *) table + off)) == 0) {
            continue;
        }
        if (rangeMode == 2) {
            if ((*rangeFunc)(attacker, other, size, dir) == 0) {
                continue;
            }
            dirBits = 1 << (dir * 4);
        } else {
            if ((*rangeFunc)(attacker, other, size, dir & 6) == 1) {
                dirBits |= 1 << ((dir & 6) * 4);
            }
            if ((*rangeFunc)(attacker, other, size, (dir + 2) & 6) == 1) {
                dirBits |= 1 << (((dir + 2) & 6) * 4);
            }
            if ((*rangeFunc)(attacker, other, size, (dir + 6) & 6) == 1) {
                dirBits |= 1 << (((dir + 6) & 6) * 4);
            }
            if ((*rangeFunc)(attacker, other, size, (dir + 4) & 6) == 1) {
                dirBits |= 1 << (((dir + 4) & 6) * 4);
            }
        }
        if (dirBits != 0) {
            ids[*count]   = other->unitNo;
            masks[*count] = dirBits;
            *count += 1;
        }
    }
    if (*count == 0) {
        if (ids != NULL) {
            OS_FreeToHeap(0, -1, ids);
        }
        if (masks != NULL) {
            OS_FreeToHeap(0, -1, masks);
            masks = NULL;
        }
        ids = NULL;
    }
    if (rangeMode != 2) {
        s32 total;
        u32 dirMask;
        s32 k;
        s32 best;
        s32 n;
        u32 sum;
        s32 j;
        s32 shift;
        u32 bestCount;
        s32 m;
        sum = 0;
        n   = *count;
        for (k = 0; k < n; k++) {
            sum += masks[k];
        }
        best      = dir >> 1;
        bestCount = (u8) (sum >> (best * 8));
        for (m = 0, shift = 0; m < 4; m++, shift += 8) {
            if ((u8) (sum >> shift) > bestCount) {
                best = m;
            }
        }
        *outDir = best * 2;
        dirMask = 0xff << (best * 8);
        total   = *count;
        *count  = 0;
        for (j = 0; j < total; j++) {
            if (masks[j] & dirMask) {
                ids[*count] = ids[j];
                *count += 1;
            }
        }
    }
    if (masks != NULL) {
        OS_FreeToHeap(0, -1, masks);
    }
    return ids;
}
