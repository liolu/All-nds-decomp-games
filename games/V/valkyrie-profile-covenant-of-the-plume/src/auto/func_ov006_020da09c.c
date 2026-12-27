/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct SkillData {
    u32 hidden : 1;
    u32 pad : 9;
    u32 level : 7;
} SkillData;

typedef struct Stat {
    u8 unk_00[0x1C];
    u32 forced;         /* 0x1C */
    u8 unk_20[0xD2 - 0x20];
    s8 free;            /* 0xD2 */
    u8 unk_D3[0xF6 - 0xD3];
    u8 level;           /* 0xF6 */
    u8 owned[8];        /* 0xF7 */
} Stat;

typedef struct Entry {
    u8 id;
    u8 level;
    u8 locked;
    u8 unk_03;
} Entry;

typedef struct Unit {
    u8 unk_00[0x44];
    Stat *stat;         /* 0x44 */
} Unit;

typedef struct Field {
    u8 unk_00[0x378];
    Unit *unit;         /* 0x378 */
    u8 unk_37C[0x400 - 0x37C];
    s32 x;              /* 0x400 */
    s32 y;              /* 0x404 */
} Field;

typedef struct Menu {
    u8 unk_00[0xCC];
    Field *field;       /* 0xCC */
    u8 unk_D0[8];
    Entry *list;        /* 0xD8 */
    s32 type;           /* 0xDC */
    s32 count;          /* 0xE0 */
} Menu;

extern SkillData data_020a1d08[];
extern void *data_020b8a98;

void func_0204e548(void *, void *);
void *func_0204e558(void *, u32);
void func_02080220(Menu *, s32, s32, s32);

static inline s32 TestBit(u8 *bits, s32 i) {
    return bits[i >> 3] & (1 << (i & 7));
}

static inline s32 IsForced(Stat *stat, u32 id) {
    if (id >= 0xF && id <= 0x21) {
        return (stat->forced & (1 << (id - 0xF))) ? 1 : 0;
    }
    return 0;
}

static inline s32 IsLocked(Stat *stat, u32 id, s32 isFree, s32 maxLevel, s32 level) {
    if (isFree || maxLevel >= level) {
        if (!IsForced(stat, id)) {
            return 0;
        }
    }
    return 1;
}

void func_ov006_020da09c(Menu *self) {
    s32 isFree;
    s32 maxLevel;
    Entry *entry;
    SkillData *data;
    s32 level;
    s32 count;
    Stat *stat;
    u8 id;

    self->type = 0x21;
    if (0 != self->list) {
        func_0204e548(data_020b8a98, self->list);
    }
    self->list = (Entry *) func_0204e558(data_020b8a98, 0x84);
    count      = 0;
    stat       = self->field->unit->stat;
    isFree     = stat->free ? 1 : 0;
    entry      = self->list;
    maxLevel   = stat->level;
    data       = data_020a1d08;
    for (id = 1; id <= 0x21u; id++, data++) {
        if (!data->hidden && TestBit(stat->owned, id - 1)) {
            entry->id     = id;
            level         = data->level;
            entry->locked = IsLocked(stat, id, isFree, maxLevel, level);
            entry->level  = level;
            entry++;
            count++;
        }
    }
    self->count = count;
    func_02080220(self, self->field->x, self->field->y, count);
}
