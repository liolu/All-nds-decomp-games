/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 locked;
    u8 cost;
} SkillInfo;

typedef struct {
    u8 id;
    u8 cost;
    u8 usable;
    u8 known;
} SkillItem;

typedef struct {
    /* 0x000 */ u8 unk_000[0xFC];
    /* 0x0FC */ u8 learnt[3];
    /* 0x0FF */ u8 equipped[0x3B];
    /* 0x13A */ u8 known[3];
} UnitSkills;

typedef struct {
    /* 0x000 */ u8 unk_000[0x11C];
    /* 0x11C */ s32 unit_id;
    /* 0x120 */ UnitSkills *skills;
    /* 0x124 */ u16 max_cost;
    /* 0x126 */ u16 cost;
    /* 0x128 */ u8 unk_128[0x20];
    /* 0x148 */ u8 slot_count;
} Status;

typedef struct {
    u8 unk_00[0xF5];
    u8 flags[8];
} Panel;

typedef struct {
    /* 0x00 */ u8 unk_00[0xCC];
    /* 0xCC */ Status *status;
    /* 0xD0 */ Panel *panel;
    /* 0xD4 */ u8 unk_D4[8];
    /* 0xDC */ SkillItem *items;
    /* 0xE0 */ s32 capacity;
    /* 0xE4 */ s32 count;
    /* 0xE8 */ s32 max_cost;
    /* 0xEC */ s32 cost;
} SkillMenu;

void func_0204e548(void *heap, void *p);
void *func_0204e558(void *heap, s32 size);
void func_02080220(SkillMenu *self, s32 a, s32 b, s32 count);
extern SkillInfo data_020a1c0c[];
extern void *data_020b8a98;

static inline SkillInfo *GetInfo(s32 id) {
    s32 index = id - 1;
    return &data_020a1c0c[index];
}

static inline s32 IsLearnt(UnitSkills *s, u8 id) {
    s32 i = id - 1;
    return s->learnt[i >> 3] & (1 << (i & 7));
}

static inline s32 IsKnown(UnitSkills *s, u8 id) {
    s32 i = id - 1;
    return (s->known[i >> 3] & (1 << (i & 7))) != 0;
}

void func_ov003_020c14f8(SkillMenu *self, s32 slot) {
    s32 equipped[5];
    SkillItem *item;
    s32 count;
    SkillInfo *info;
    s32 i;
    s32 found;
    s32 j;
    UnitSkills *skills;
    s32 slot_count;
    s32 left;

    self->capacity = 0x18;
    if (self->items != 0) {
        func_0204e548(data_020b8a98, self->items);
    }
    self->items    = func_0204e558(data_020b8a98, self->capacity * sizeof(SkillItem));
    skills         = self->status->skills;
    self->max_cost = self->status->max_cost;
    self->cost     = self->status->cost;
    slot_count     = self->status->slot_count;
    {
        s32 k;
        for (k = 0; k < slot_count; k++) {
            equipped[k] = skills->equipped[k];
        }
    }
    if (equipped[slot] != 0) {
        self->cost -= GetInfo(equipped[slot])->cost;
    }
    left  = self->max_cost - self->cost;
    item  = self->items;
    count = 0;
    for (i = 1, info = data_020a1c0c; i <= 0x18; i++, info++) {
        if (info->locked == 0 && IsLearnt(skills, i)) {
            found = 0;
            for (j = 0; j < slot_count; j++) {
                if (i == equipped[j]) {
                    found = 1;
                    break;
                }
            }
            if (!found) {
                item->id     = i;
                item->cost   = info->cost;
                item->usable = item->cost <= left ? 1 : 0;
                item->known  = IsKnown(skills, i);
                item++;
                count++;
            }
        }
    }
    self->count = count;
    func_02080220(self, 0, 0, count + 1);
    self->panel->flags[(u32) (self->status->unit_id - 1)] = 1;
}
