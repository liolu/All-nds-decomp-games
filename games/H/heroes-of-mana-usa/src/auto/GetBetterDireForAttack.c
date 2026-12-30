/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    u32 targetSide : 3;
    u32 shape : 4;
    u32 size : 4;
    u32 pad : 18;
    u32 targetMode : 3;
    u32 unk_4[4];
} AttackRangeEntry;

typedef struct {
    u32 targetSide : 10;
    u32 cannotAttack : 1;
    u32 r : 21;
} ConditionBits;

extern s32 (*gAttackRangeFuncs[])(void *, void *, s32, s32);
s32 CheckEfTakasa(void *, void *, void *);

s32 GetBetterDireForAttack(Unit *attacker, Unit *target, s32 attackId) {
    s32 (**rangeFunc)(void *, void *, s32, s32);
    s32 size;
    u8 *table;
    s32 offset;
    s32 newDir;
    s32 dir;
    table  = ((u8 *) gGameData->attackParams) + 8;
    offset = attackId * 20;
    dir    = attacker->dir;
    if (attackId == 0) {
        return -1;
    }
    if (target->active == 0) {
        return -1;
    }
    if (target->status == 0) {
        return -1;
    }
    if (target->status->dead != 0) {
        return -1;
    }
    if (((ConditionBits *) (((u8 *) gGameData->conditions) + 8 + attacker->status->condition * 4))->cannotAttack != 0) {
        return -1;
    }
    if (((AttackRangeEntry *) (table + offset))->shape == 0) {
        return -1;
    }
    if (((AttackRangeEntry *) (table + offset))->shape == 3) {
        return dir;
    }
    if (((AttackRangeEntry *) (table + offset))->shape == 7) {
        return dir;
    }
    rangeFunc = &gAttackRangeFuncs[((AttackRangeEntry *) (table + offset))->shape];
    if (rangeFunc == 0 || *rangeFunc == 0 || ((AttackRangeEntry *) (table + offset))->shape >= 10) {
        return -1;
    }
    size = ((AttackRangeEntry *) (table + offset))->size;
    if (*rangeFunc == 0) {
        return -1;
    }
    if (CheckEfTakasa(attacker, target, table + offset) == 0) {
        return -1;
    }
    if (((AttackRangeEntry *) (table + offset))->targetMode == 2) {
        if ((*rangeFunc)(attacker, target, size, dir) == 0) {
            dir = -1;
        }
        return dir;
    }
    newDir = dir & 6;
    if ((*rangeFunc)(attacker, target, size, newDir) == 1) {
        return newDir;
    }
    newDir = (dir + 2) & 6;
    if ((*rangeFunc)(attacker, target, size, newDir) == 1) {
        return newDir;
    }
    newDir = (dir + 6) & 6;
    if ((*rangeFunc)(attacker, target, size, newDir) == 1) {
        return newDir;
    }
    newDir = (dir + 4) & 6;
    if ((*rangeFunc)(attacker, target, size, newDir) != 1) {
        newDir = -1;
    }
    return newDir;
}
